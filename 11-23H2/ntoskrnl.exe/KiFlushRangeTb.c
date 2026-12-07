/*
 * XREFs of KiFlushRangeTb
 * Callers:
 *     KeFlushMultipleRangeCurrentTb
 *     KeFlushMultipleRangeTb
 *     KiFlushRangeWorker
 *     KiIpiProcessRequests
 * Callees:
 *     __security_check_cookie
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushRangeTb(unsigned __int64 a1, char a2)
{
  unsigned __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rbp
  bool v5; // zf
  unsigned __int64 i; // rsi
  __int128 v9; // [rsp+20h] [rbp-48h]
  __int128 v10; // [rsp+30h] [rbp-38h]

  v2 = a1;
  v3 = (1 << a2) & 0xA;
  if ( v3 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    if ( (KiFlushPcid & 2) != 0 )
    {
      *(_QWORD *)&v9 = 1LL;
      *((_QWORD *)&v9 + 1) = a1;
      _EAX = 0;
      __asm { invpcid eax, [rsp+68h+var_48] }
    }
    else
    {
      KiSetUserTbFlushPending();
    }
  }
  v4 = 4096LL << (9 * ((unsigned __int8)(v2 >> 10) & 3u));
  v5 = (v2 & 0x3FF) == 0;
  for ( i = v2 & 0x3FF; ; v5 = i == 0 )
  {
    __invlpg((void *)v2);
    if ( v5 )
    {
      break;
    }
    v2 += v4;
    if ( v3 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v10 = 1LL;
        *((_QWORD *)&v10 + 1) = v2;
        _EAX = 0;
        __asm { invpcid eax, [rsp+68h+var_38] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    --i;
  }
}

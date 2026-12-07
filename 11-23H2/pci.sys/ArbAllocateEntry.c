/*
 * XREFs of ArbAllocateEntry
 * Callers:
 *     PciMemoryArbiter_AllocateEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // di
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  __int16 v16; // ax
  unsigned __int64 v17; // rcx

  v2 = 0;
  v5 = a2;
  v6 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v5 < a2 || !*(_QWORD *)(v5 + 32) )
      {
        v8 = (_QWORD *)(a2 + 32);
        v9 = *(_QWORD *)(a2 + 32);
        if ( v9 )
        {
          v10 = (__int64 *)(a2 + 32);
          do
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(
              *(_QWORD *)(v10[1] + 40),
              *(v10 - 4),
              *(_QWORD *)(v9 + 72));
            v11 = v10[1];
            v12 = *v10;
            v10 += 10;
            *(_QWORD *)(v12 + 80) = *(_QWORD *)(v11 + 40);
            v9 = *v10;
          }
          while ( *v10 );
        }
        v13 = 0;
        goto LABEL_15;
      }
      result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( !v2 )
      {
        break;
      }
      v15 = *(_QWORD *)(v5 + 40);
      v2 = 0;
      *(_QWORD *)(v5 + 120) = 0LL;
      if ( !*(_QWORD *)(v15 + 16) )
      {
        goto LABEL_22;
      }
      (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
      v16 = *(_WORD *)(v5 + 64);
      if ( (v16 & 0x40) != 0 )
      {
        *(_WORD *)(v5 + 64) = v16 & 0xFFBF;
        goto LABEL_22;
      }
      v17 = *(_QWORD *)v5 - 1LL;
      if ( v17 > *(_QWORD *)v5
        || v17 < **(_QWORD **)(v5 + 40)
        || *(_QWORD *)&SharedUserData.InterruptTime.LowPart > (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                                               + 10000000LL) )
      {
        break;
      }
      *(_QWORD *)(v5 + 24) = v17;
LABEL_7:
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
      {
        break;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
      {
        (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
      }
      v5 += 80LL;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
    {
      goto LABEL_7;
    }
LABEL_22:
    if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
    {
      v6 = 1;
    }
    if ( v5 == a2 )
    {
      break;
    }
    v2 = 1;
    v5 -= 80LL;
  }
  v8 = (_QWORD *)(a2 + 32);
  v13 = v6 != 0 ? -1073739512 : -1073741823;
LABEL_15:
  if ( *v8 )
  {
    v14 = a2 + 64;
    do
    {
      if ( (*(_BYTE *)v14 & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v14 + 8), 0);
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_WORD *)v14 &= ~0x10u;
      }
      v14 += 80LL;
    }
    while ( *(_QWORD *)(v14 - 32) );
  }
  return v13;
}

/*
 * XREFs of KiInitializeForegroundBoostThread
 * Callers:
 *     KeStartThread
 * Callees:
 *     __security_check_cookie
 *     KiAbProcessThreadPriorityModification
 *     KiComputeHeteroThreadQos
 *     KiSetSchedulerAssistPriority
 *     KiSetThreadQosLevelUnsafe
 *     memset
 */

char __fastcall KiInitializeForegroundBoostThread(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edi
  char v4; // cl
  char v5; // si
  int v6; // eax
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // rdx
  __int64 v11; // rdx
  _BYTE v13[336]; // [rsp+20h] [rbp-168h] BYREF

  LOBYTE(v2) = *(_BYTE *)(*(_QWORD *)(a1 + 544) + 1850LL);
  if ( (_BYTE)v2 == 2 )
  {
    v3 = 0;
    if ( !*(_BYTE *)(a1 + 564) )
    {
      LODWORD(v2) = *(_DWORD *)(a1 + 120);
      if ( (v2 & 8) == 0 )
      {
        v4 = *(_BYTE *)(a1 + 195);
        if ( v4 > 0 )
        {
          LOBYTE(v2) = PsPrioritySeparation + *(_BYTE *)(a1 + 563);
          v5 = v2;
          if ( (char)v2 >= 16 )
          {
            v5 = 15;
          }
          if ( v5 > v4 )
          {
            *(_BYTE *)(a1 + 564) = (v5 - v4) & 0xF;
            memset(v13, 0, sizeof(v13));
            KiAbProcessThreadPriorityModification(a1, v5, 1);
            *(_BYTE *)(a1 + 195) = v5;
            v6 = KiComputeHeteroThreadQos(a1, 0LL);
            if ( v6 != (unsigned __int8)*(_DWORD *)(a1 + 512) )
            {
              KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v6);
            }
            v7 = *(_DWORD *)(a1 + 120);
            if ( (v7 & 0x400000) != 0 )
            {
              KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a1 + 968), *(char *)(a1 + 195), 1);
              v7 = *(_DWORD *)(a1 + 120);
            }
            v2 = *(unsigned int *)(a1 + 588);
            v8 = KiProcessorBlock[v2];
            v9 = *(_QWORD *)(v8 + 34880);
            if ( v9 )
            {
              v2 = *(unsigned __int8 *)(v8 + 208);
              v10 = *(_WORD **)(a1 + 576);
              if ( (unsigned __int16)v2 >= *v10 )
              {
                v11 = 0LL;
              }
              else
              {
                v11 = *(_QWORD *)&v10[4 * v2 + 4];
              }
              LOBYTE(v3) = (v9 & v11) == v9;
            }
            if ( v3 != ((v7 >> 13) & 1) )
            {
              _InterlockedXor((volatile signed __int32 *)(a1 + 120), 0x2000u);
            }
          }
        }
      }
    }
  }
  return v2;
}

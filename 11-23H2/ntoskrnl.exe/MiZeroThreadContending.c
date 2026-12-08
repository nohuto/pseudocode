/*
 * XREFs of MiZeroThreadContending
 * Callers:
 *     MiMoveZeroThreadsToOtherCores
 *     MiReduceZeroingThreads
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 */

__int64 __fastcall MiZeroThreadContending(__int64 a1)
{
  unsigned __int64 Mask; // rsi
  _DWORD *v4; // rbx
  __int64 FirstSetRightGroupAffinity; // r9
  int v6; // r8d
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _GROUP_AFFINITY v10; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 136) & 1) != 0 && (*(_DWORD *)(a1 + 136) & 2) == 0 )
  {
    v10 = *(_GROUP_AFFINITY *)(a1 + 120);
    Mask = v10.Mask;
    if ( v10.Mask )
    {
      v4 = *(_DWORD **)(a1 + 88);
      FirstSetRightGroupAffinity = (unsigned int)KeFindFirstSetRightGroupAffinity(&v10);
      v6 = 0;
      v7 = *(_QWORD *)(KiProcessorBlock[FirstSetRightGroupAffinity] + 200) | Mask & *(_QWORD *)(KiProcessorBlock[FirstSetRightGroupAffinity]
                                                                                              + 34912);
      if ( v7 )
      {
        do
        {
          v8 = (_QWORD *)KiProcessorBlock[FirstSetRightGroupAffinity];
          v9 = v8[1];
          if ( v9 != v8[3] )
          {
            if ( v9 != *(_QWORD *)(a1 + 80) )
            {
              ++v4[54];
              return 1LL;
            }
            ++v6;
          }
          FirstSetRightGroupAffinity = (unsigned int)(FirstSetRightGroupAffinity + 1);
          v7 &= ~v8[25];
        }
        while ( v7 );
        if ( !v6 )
        {
          goto LABEL_13;
        }
        ++v4[55];
      }
      else
      {
LABEL_13:
        ++v4[53];
      }
    }
  }
  return 0LL;
}

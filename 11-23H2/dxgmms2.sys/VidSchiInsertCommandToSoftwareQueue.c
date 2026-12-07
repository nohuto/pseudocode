/*
 * XREFs of VidSchiInsertCommandToSoftwareQueue
 * Callers:
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiUpdatePriorityTables
 *     VidSchSignalSyncObjectsFromGpu
 * Callees:
 *     McTemplateK0piixqq_EtwWriteTransfer
 *     VidSchiUpdateContextStatus
 */

int __fastcall VidSchiInsertCommandToSoftwareQueue(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rax
  unsigned int v10; // eax
  int v11; // ecx
  unsigned int v12; // ecx
  int v13; // edx
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r9
  __int64 v17; // rax
  char v19; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v5 = *(_QWORD *)(v2 + 96);
  v6 = *(_QWORD *)(v2 + 104);
  v7 = *(_QWORD *)(v5 + 24);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 724));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 2884));
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 1580));
  if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 4) > 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 1584));
  }
  if ( !*(_DWORD *)(a1 + 48) && (*(_DWORD *)(a1 + 72) & 4) != 0 )
  {
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(*(_QWORD *)(v7 + 8LL * *(unsigned int *)(a1 + 160) + 3200) + 3084LL),
      1u);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 784));
  ++*(_DWORD *)(v2 + 780);
  ++*(_DWORD *)(v5 + 2880);
  ++*(_DWORD *)(v7 + 720);
  *(_QWORD *)(a1 + 56) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a1 + 52) = 6;
  WdLogSingleEntry5(4LL, a1, *(_QWORD *)(a1 + 112), v2, *(_QWORD *)(v2 + 144), *(_QWORD *)(v2 + 160));
  v8 = *(_QWORD *)(v2 + 672);
  v9 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)v8 != v2 + 664 )
  {
    __fastfail(3u);
  }
  *v9 = v2 + 664;
  *(_QWORD *)(a1 + 40) = v8;
  *(_QWORD *)v8 = v9;
  *(_QWORD *)(v2 + 672) = v9;
  if ( *(_DWORD *)(v2 + 780) == 1 )
  {
    *(_QWORD *)(v2 + 648) = a1;
    v10 = ((unsigned int)(*(_DWORD *)(a1 + 48) - 4) <= 1) | *(_DWORD *)(v2 + 644) & 0xFFFFFFFE;
    v11 = 0;
    *(_DWORD *)(v2 + 644) = v10;
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      v11 = 2;
    }
    v12 = v10 & 0xFFFFFFFD | v11;
    v13 = 0;
    *(_DWORD *)(v2 + 644) = v12;
    v14 = 0;
    if ( *(_DWORD *)(a1 + 48) == 7 )
    {
      v13 = 4;
    }
    v15 = v12 & 0xFFFFFFFB | v13;
    *(_DWORD *)(v2 + 644) = v15;
    if ( *(_DWORD *)(a1 + 48) == 6 )
    {
      v14 = 8;
    }
    v8 = v15 & 0xFFFFFFF7;
    *(_DWORD *)(v2 + 644) = v8 | v14;
    LODWORD(v9) = *(_DWORD *)(v2 + 184);
    if ( ((unsigned __int16)v9 & 0x200) == 0 )
    {
      LODWORD(v9) = *(_DWORD *)(v2 + 184);
      if ( ((unsigned __int8)v9 & 8) == 0 )
      {
        LODWORD(v9) = *(_DWORD *)(v2 + 184);
        if ( ((unsigned __int8)v9 & 4) == 0 )
        {
          LODWORD(v9) = *(_DWORD *)(v2 + 184);
          if ( ((unsigned __int8)v9 & 0x10) == 0 )
          {
            LODWORD(v9) = *(_DWORD *)(v2 + 184);
            if ( ((unsigned __int8)v9 & 0x40) == 0 )
            {
              LODWORD(v9) = *(_DWORD *)(v2 + 184);
              if ( (char)v9 >= 0 )
              {
                LODWORD(v9) = *(_DWORD *)(v2 + 184);
                if ( ((unsigned __int16)v9 & 0x100) == 0 )
                {
                  LODWORD(v9) = *(_DWORD *)(v2 + 184);
                  if ( ((unsigned __int8)v9 & 0x20) == 0 )
                  {
                    if ( !*(_DWORD *)(v2 + 184)
                      && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 436), 0, 0) >= 2 )
                    {
                      v17 = *(_QWORD *)(v2 + 96);
                      v19 = 0;
                      DpSynchronizeExecution(
                        *(_QWORD *)(*(_QWORD *)(v17 + 24) + 24LL),
                        (__int64)VidSchiResetContextQuantumAtISR,
                        v2,
                        *(unsigned int *)(*(_QWORD *)(v17 + 24) + 32LL),
                        (__int64)&v19);
                    }
                    LODWORD(v9) = VidSchiUpdateContextStatus(v2, 5LL, 16048LL);
                    *a2 = (_DWORD)v9;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( bTracingEnabled )
  {
    v16 = *(_QWORD *)(v2 + 56);
    v9 = *(_QWORD **)(v2 + 440);
    if ( !v16 || (v8 = *(unsigned int *)(v2 + 112), (v8 & 0x40) != 0) )
    {
      v16 = v2;
    }
    if ( (byte_1C0076A41 & 2) != 0 )
    {
      LODWORD(v9) = McTemplateK0piixqq_EtwWriteTransfer(
                      *(_QWORD *)(v2 + 448),
                      v8,
                      *(_QWORD *)(v5 + 2016),
                      v16,
                      *(_QWORD *)(v2 + 448),
                      v9,
                      *(_QWORD *)(v5 + 2016),
                      *(_DWORD *)(v2 + 436),
                      3);
    }
  }
  return (int)v9;
}

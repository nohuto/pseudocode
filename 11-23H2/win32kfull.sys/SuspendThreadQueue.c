/*
 * XREFs of SuspendThreadQueue
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     DelQEntry
 *     UnlinkSendListSms
 *     xxxReceiverDied
 */

void __fastcall SuspendThreadQueue(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbx
  _QWORD *v7; // r14
  _QWORD *v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // rdx
  bool v15; // zf
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  char v23; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 496) & 0x1000001) == 0x1000000 )
  {
    v4 = *(_QWORD **)(a1 + 440);
    v5 = v4[3];
    if ( v5 )
    {
      do
      {
        v9 = *(_QWORD *)v5;
        if ( *(_DWORD *)(v5 + 96) == 9
          && v5 != v4[11]
          && v5 != v4[10]
          && !_bittest((const signed __int32 *)(v5 + 100), 8u) )
        {
          v10 = *(unsigned int *)(v5 + 24);
          if ( (unsigned int)v10 < 0x400 && (MessageTable[v10] & 0x1C00) == 0 )
          {
            CleanEventMessage((void **)v5);
            DelQEntry((__int64)(v4 + 3), v5, 1);
          }
        }
        v5 = v9;
      }
      while ( v9 );
    }
    v6 = *(_QWORD *)(a1 + 816);
    if ( v6 )
    {
      do
      {
        v11 = *(_QWORD *)v6;
        if ( v6 != v4[11] && v6 != v4[10] && !_bittest((const signed __int32 *)(v6 + 100), 8u) )
        {
          v12 = *(unsigned int *)(v6 + 24);
          if ( (unsigned int)v12 < 0x400 && (MessageTable[v12] & 0x1C00) == 0 )
          {
            CleanInputMessage(v12, (struct tagQMSG *)v6);
            DelQEntry(a1 + 816, v6, 1);
          }
        }
        v6 = v11;
      }
      while ( v11 );
    }
    v7 = (_QWORD *)(a1 + 528);
    v8 = *(_QWORD **)(a1 + 528);
    if ( v8 != (_QWORD *)(a1 + 528) )
    {
      do
      {
        v13 = (__int64)(v8 - 2);
        v14 = v8;
        v15 = v8[6] == 0LL;
        v8 = (_QWORD *)*v8;
        if ( v15 )
        {
          v16 = *(_DWORD *)(v13 + 84);
          if ( (v16 & 0x4000) == 0 )
          {
            v17 = *(_QWORD *)(v13 + 32);
            if ( v17 )
            {
              if ( !PsGetProcessCommonJob(**(_QWORD **)(a1 + 432), **(_QWORD **)(v17 + 432)) )
              {
                AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v23);
                xxxReceiverDied(v13, v18, v19);
                AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v23);
              }
            }
            else if ( (v16 & 8) != 0 )
            {
              v20 = *(unsigned int *)(v13 + 104);
              if ( (unsigned int)v20 < 0x400 && (MessageTable[v20] & 0x1C00) == 0 )
              {
                --*(_DWORD *)(a1 + 544);
                v21 = *v14;
                if ( *(_QWORD **)(*v14 + 8LL) != v14 || (v22 = (_QWORD *)v14[1], (_QWORD *)*v22 != v14) )
                {
                  __fastfail(3u);
                }
                *v22 = v21;
                *(_QWORD *)(v21 + 8) = v22;
                *v14 = 0LL;
                if ( (_QWORD *)*v7 == v7 )
                {
                  _InterlockedAnd(
                    (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 456LL) + 8LL),
                    0xFFFFFFBF);
                  _InterlockedAnd(
                    (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 456LL) + 4LL),
                    0xFFFFFFBF);
                }
                UnlinkSendListSms(v13, (__int64)v14, a3);
              }
            }
          }
        }
      }
      while ( v8 != v7 );
    }
    *(_DWORD *)(a1 + 1280) |= 0x20u;
  }
}

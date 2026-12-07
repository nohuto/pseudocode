/*
 * XREFs of WbHeapExecuteCall
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     __security_check_cookie
 *     memset
 *     sub_140706914
 *     sub_140706CD8
 *     sub_140706DB8
 *     sub_140707254
 *     WbGetHeapExecutedBlock
 *     WbGetTrapFrame
 *     WbGetWarbirdThread
 *     WbSetTrapFrame
 *     WbValidateHeapExecuteCallArguments
 */

__int64 __fastcall WbHeapExecuteCall(__int64 a1, _QWORD *a2, char *a3, unsigned int a4)
{
  int HeapExecutedBlock; // ebx
  __int64 v9; // rdx
  _KPROCESS *Process; // rcx
  _KPROCESS *v11; // rcx
  __int16 v13; // ax
  _KPROCESS *v14; // rcx
  __int16 v15; // ax
  __int16 v16; // ax
  _KPROCESS *v17; // rdx
  __int64 *v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  int v22[84]; // [rsp+60h] [rbp-A0h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  memset(v22, 0, sizeof(v22));
  HeapExecutedBlock = WbValidateHeapExecuteCallArguments((__int64)a2, a4, v22);
  if ( HeapExecutedBlock >= 0 )
  {
    HeapExecutedBlock = WbGetHeapExecutedBlock(a1, (__int64)v22, &v19);
    if ( HeapExecutedBlock >= 0 )
    {
      HeapExecutedBlock = WbGetWarbirdThread(a1, v9, &v18);
      if ( HeapExecutedBlock >= 0 )
      {
        HeapExecutedBlock = WbGetTrapFrame((__int64)v18, (__int64)&v20);
        if ( HeapExecutedBlock >= 0 )
        {
          HeapExecutedBlock = sub_140706DB8((__int64)v18, (__int64)v19, *((__int64 *)&v20 + 1), v20, v21);
          if ( HeapExecutedBlock >= 0 )
          {
            HeapExecutedBlock = sub_140706CD8((__int64)v22, (__int64)v19, (__int64 *)&v20, a2, a3, a4);
            if ( HeapExecutedBlock >= 0 )
            {
              Process = KeGetCurrentThread()->ApcState.Process;
              if ( !Process[1].Affinity.StaticBitmap[30] )
              {
                goto LABEL_8;
              }
              v13 = WORD2(Process[2].Affinity.StaticBitmap[20]);
              if ( v13 != 332 && v13 != 452 )
              {
                goto LABEL_8;
              }
              v14 = KeGetCurrentThread()->ApcState.Process;
              if ( !v14[1].Affinity.StaticBitmap[30] )
              {
                goto LABEL_18;
              }
              v15 = WORD2(v14[2].Affinity.StaticBitmap[20]);
              if ( !v15 )
              {
                goto LABEL_18;
              }
              if ( v15 != 332 )
              {
                if ( v15 != 452 )
                {
LABEL_18:
                  HeapExecutedBlock = -1073741637;
                  goto LABEL_11;
                }
              }
              else
              {
LABEL_8:
                LODWORD(v21) = v21 & 0xFFFFFEFF;
              }
              *((_QWORD *)&v20 + 1) = v19[3];
              HeapExecutedBlock = WbSetTrapFrame((__int64)v18, (__int64)&v20);
              if ( HeapExecutedBlock >= 0 )
              {
                v11 = KeGetCurrentThread()->ApcState.Process;
                if ( v11[1].Affinity.StaticBitmap[30] )
                {
                  v16 = WORD2(v11[2].Affinity.StaticBitmap[20]);
                  if ( v16 == 332 || v16 == 452 )
                  {
                    v17 = KeGetCurrentThread()->ApcState.Process;
                    if ( v17[1].Affinity.StaticBitmap[30] && WORD2(v17[2].Affinity.StaticBitmap[20]) == 332 )
                    {
                      HeapExecutedBlock = DWORD2(v20);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_11:
  sub_140707254(a1, (__int64)v18);
  sub_140706914(a1, (__int64)v19);
  return (unsigned int)HeapExecutedBlock;
}

/*
 * XREFs of CleanupHidRequestList
 * Callers:
 *     <none>
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     FreeHidTLCInfo
 */

void __fastcall CleanupHidRequestList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  void ***v16; // rcx
  void **v17; // rdx
  void **v18; // rax
  char v19; // [rsp+30h] [rbp+8h] BYREF

  v3 = SGDGetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v19, (struct _KTHREAD **)(v3 + 296));
  v9 = *(_QWORD **)(SGDGetUserSessionState(v5, v4, v6) + 384);
  while ( v9 != (_QWORD *)(SGDGetUserSessionState(v8, v7, v10) + 384) )
  {
    v8 = v9;
    v9 = (_QWORD *)*v9;
    *((_DWORD *)v8 + 10) = 0;
    *((_DWORD *)v8 + 9) = 0;
    *((_DWORD *)v8 + 8) = 0;
    *((_DWORD *)v8 + 6) = 0;
    if ( !*((_DWORD *)v8 + 5) )
    {
      FreeHidTLCInfo(v8, v7, v10);
    }
  }
  while ( 1 )
  {
    v12 = SGDGetUserSessionState(v11, v7, v10);
    if ( *(_QWORD *)(v12 + 400) == v12 + 400 )
    {
      break;
    }
    v16 = *(void ****)(SGDGetUserSessionState(v14, v13, v15) + 400);
    *((_DWORD *)v16 + 5) = 0;
    v17 = *v16;
    if ( (*v16)[1] != v16 || (v18 = v16[1], *v18 != v16) )
    {
      __fastfail(3u);
    }
    *v18 = v17;
    v17[1] = v18;
    Win32FreePool(v16);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v19);
}

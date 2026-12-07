/*
 * XREFs of ?CleanupFreedTLCInfo@@YAXXZ
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     FreeHidTLCInfo
 */

void __fastcall CleanupFreedTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 i; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 j; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  char v26; // [rsp+30h] [rbp+8h] BYREF

  v3 = SGDGetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v26, (struct _KTHREAD **)(v3 + 296));
  v7 = *(_QWORD **)(SGDGetUserSessionState(v5, v4, v6) + 384);
  for ( i = SGDGetUserSessionState(v9, v8, v10); v7 != (_QWORD *)(i + 384); i = SGDGetUserSessionState(v15, v16, v14) )
  {
    v15 = v7;
    v7 = (_QWORD *)*v7;
    v16 = *((_DWORD *)v15 + 5) | *((_DWORD *)v15 + 6) | (unsigned int)(*((_DWORD *)v15 + 8) | *((_DWORD *)v15 + 9));
    if ( !(*((_DWORD *)v15 + 5) | *((_DWORD *)v15 + 6) | *((_DWORD *)v15 + 8) | *((_DWORD *)v15 + 9)) )
    {
      FreeHidTLCInfo(v15, v16, v14);
    }
  }
  v17 = *(_QWORD **)(SGDGetUserSessionState(v13, v12, v14) + 400);
  for ( j = SGDGetUserSessionState(v19, v18, v20); v17 != (_QWORD *)(j + 400); j = SGDGetUserSessionState(v24, v22, v23) )
  {
    v24 = v17;
    v17 = (_QWORD *)*v17;
    if ( !*((_DWORD *)v24 + 5) )
    {
      if ( (_QWORD *)v17[1] != v24 || (v25 = (_QWORD *)v24[1], (_QWORD *)*v25 != v24) )
      {
        __fastfail(3u);
      }
      *v25 = v17;
      v17[1] = v25;
      Win32FreePool(v24);
    }
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v26);
}

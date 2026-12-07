/*
 * XREFs of DWP_SetHotKey
 * Callers:
 *     xxxDestroyWindow
 *     xxxRealDefWindowProc
 * Callees:
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     HotKeyToWindow
 */

__int64 __fastcall DWP_SetHotKey(struct tagWND *a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int v4; // ebx
  __int64 v6; // rcx
  struct tagWND ***v7; // r14
  __int64 v8; // rdi
  struct tagWND *v10; // rax
  __int64 v11; // rax
  struct tagWND **v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  _QWORD v27[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = a2;
  if ( (unsigned __int8)a2 <= 0x20u )
  {
    v6 = 0x108000200LL;
    if ( _bittest64(&v6, (unsigned int)a2) )
    {
      return 0xFFFFFFFFLL;
    }
  }
  if ( (_BYTE)a2 == 0xE7 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    return 0LL;
  }
  if ( (_DWORD)a2 )
  {
    v10 = (struct tagWND *)HotKeyToWindow((unsigned int)a2, a2, a3);
    if ( v10 )
    {
      if ( v10 != a1 )
      {
        v3 = 1;
      }
    }
  }
  v7 = HotKeyHelper(a1, a2, a3);
  v8 = (__int64)*v7;
  if ( *v7 )
  {
    if ( v4 )
    {
      *(_DWORD *)(v8 + 8) = v4;
    }
    else
    {
      *v7 = *(struct tagWND ***)(v8 + 16);
      HMAssignmentUnlock(v8);
      Win32FreePool((void *)v8);
      SGDGetUserSessionState(v21, v20, v22);
      v26 = SGDGetUserSessionState(v24, v23, v25);
      --*(_DWORD *)(v26 + 15960);
    }
    return (unsigned int)(v3 + 1);
  }
  if ( !v4 )
  {
    return 1LL;
  }
  v11 = Win32AllocPoolZInit(24LL, 1802007381LL);
  v12 = (struct tagWND **)v11;
  if ( !v11 )
  {
    return 0LL;
  }
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)v11 = 0LL;
  *(_DWORD *)(v11 + 8) = v4;
  v27[0] = v11;
  v27[1] = a1;
  HMAssignmentLock((__int64)v27, 0LL);
  *v7 = v12;
  SGDGetUserSessionState(v14, v13, v15);
  v19 = SGDGetUserSessionState(v17, v16, v18);
  ++*(_DWORD *)(v19 + 15960);
  return (unsigned int)(v3 + 1);
}

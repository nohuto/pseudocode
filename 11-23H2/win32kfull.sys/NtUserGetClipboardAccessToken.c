/*
 * XREFs of NtUserGetClipboardAccessToken
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClipboardAccessToken(_QWORD *a1, __int64 a2)
{
  ACCESS_MASK v2; // esi
  _QWORD *v3; // rdi
  int v4; // ebx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  ULONG64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rcx
  int v12; // [rsp+80h] [rbp+18h] BYREF
  int v13; // [rsp+84h] [rbp+1Ch]
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  v12 = 0x2000;
  v13 = -1;
  v4 = 0;
  Handle = 0LL;
  EnterSharedCrit(a1, a2);
  v5 = PtiCurrentShared();
  if ( (unsigned __int8)CheckAccess(*((_QWORD *)v5 + 54) + 896LL, (__int64)&v12)
    && (v10 = *(void **)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 40LL) + 160LL)) != 0LL )
  {
    LOBYTE(v4) = ObOpenObjectByPointer(v10, 0, 0LL, v2, (POBJECT_TYPE)SeTokenObjectType, 1, &Handle) >= 0;
    v7 = MmUserProbeAddress;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_QWORD *)MmUserProbeAddress;
    }
    *v3 = Handle;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v4;
}

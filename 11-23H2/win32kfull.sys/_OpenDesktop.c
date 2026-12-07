/*
 * XREFs of _OpenDesktop
 * Callers:
 *     NtUserOpenDesktop
 *     xxxResolveDesktop
 *     xxxResolveDesktopForWOW
 * Callees:
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     __security_check_cookie
 *     CloseProtectedHandle
 *     OpenDesktopCompletion
 *     UserSetLastError
 */

__int64 __fastcall OpenDesktop(struct _OBJECT_ATTRIBUTES *a1, __int64 a2, __int64 a3, int a4, HANDLE *a5)
{
  char v5; // r15
  KPROCESSOR_MODE v6; // di
  __int64 v8; // rdx
  __int64 v9; // rcx
  NTSTATUS v10; // ebx
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  ULONG v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  ULONG v18; // eax
  _DWORD *v19; // rax
  PVOID v20; // rsi
  ULONG v21; // eax
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v26; // [rsp+48h] [rbp-B8h] BYREF
  void *v27; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v28; // [rsp+58h] [rbp-A8h] BYREF
  struct _OBJECT_ATTRIBUTES v29; // [rsp+68h] [rbp-98h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v30; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v31[256]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = 0LL;
  v5 = a3;
  v6 = 1;
  LOBYTE(a3) = 1;
  LODWORD(Object) = a4 | 0x81;
  v10 = ObOpenObjectByName((__int64)a1, (__int64)ExDesktopObjectType, a3, 0LL, (__int64)Object, 0LL, (__int64)&Handle);
  if ( v10 < 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    if ( !(unsigned int)IsProcessDwm(CurrentProcess) )
    {
      goto LABEL_7;
    }
    v27 = 0LL;
    v26 = 0LL;
    *(_QWORD *)&v30.Length = 0LL;
    *(_DWORD *)&v30.ContextTrackingMode = 0;
    memset(&v29, 0, sizeof(v29));
    v28 = 0LL;
    v10 = ProbeAndDeepCaptureWinStaDesktopObjectAttributes(
            0,
            a1,
            (unsigned __int16 (*)[256])v31,
            &v29,
            &v30,
            &v27,
            &v28,
            (unsigned __int16 **)&v26);
    if ( v10 < 0 )
    {
      goto LABEL_7;
    }
    LODWORD(Objecta) = 193;
    v10 = ObOpenObjectByName(
            (__int64)&v29,
            (__int64)ExDesktopObjectType,
            0LL,
            0LL,
            (__int64)Objecta,
            0LL,
            (__int64)&Handle);
    if ( v27 )
    {
      LOBYTE(v12) = 1;
      SeReleaseSecurityDescriptor((__int64)v27, v12, 0LL);
      v27 = 0LL;
    }
    Win32FreePool(v26);
    v6 = 0;
    if ( v10 < 0 )
    {
LABEL_7:
      v13 = RtlNtStatusToDosError(v10);
      UserSetLastError(v13);
      return (unsigned int)v10;
    }
  }
  v26 = 0LL;
  v14 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, v6, &v26, 0LL);
  v10 = v14;
  if ( v14 < 0 )
  {
    v18 = RtlNtStatusToDosError(v14);
    UserSetLastError(v18);
LABEL_12:
    CloseProtectedHandle(Handle, v6);
    return (unsigned int)v10;
  }
  v19 = (_DWORD *)SGDGetUserSessionState(v16, v15, v17);
  v20 = v26;
  if ( *(_DWORD *)v26 != *v19 )
  {
    v10 = STATUS_INVALID_HANDLE;
    v21 = RtlNtStatusToDosError(STATUS_INVALID_HANDLE);
    UserSetLastError(v21);
    ObfDereferenceObject(v20);
    goto LABEL_12;
  }
  v10 = OpenDesktopCompletion((__int64)v26, (__int64)Handle, v5);
  if ( v10 < 0 )
  {
    CloseProtectedHandle(Handle, v6);
    Handle = 0LL;
  }
  ObfDereferenceObject(v20);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      v10 = 0;
      *a5 = Handle;
    }
    else
    {
      CloseProtectedHandle(Handle, v6);
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v10;
}

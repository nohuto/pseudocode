/*
 * XREFs of EditionOpenInputDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcessWindowStation
 *     CloseProtectedHandle
 *     OpenDesktopCompletion
 *     UserSetLastError
 */

HANDLE __fastcall EditionOpenInputDesktopEntryPoint(char a1, int a2, int a3)
{
  KPROCESSOR_MODE AccessMode; // si
  __int64 ProcessWindowStation; // rax
  __int64 v8; // rcx
  void **v9; // rdx
  void *v10; // rbx
  __int64 CurrentProcess; // rax
  NTSTATUS v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  HANDLE v18; // rbx
  NTSTATUS v20; // ecx
  ULONG v21; // ecx
  const UNICODE_STRING *NameInfo; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+38h] BYREF

  Handle = 0LL;
  AccessMode = 1;
  EnterCrit(0LL, 0LL);
  if ( !grpdeskRitInput )
  {
    goto LABEL_25;
  }
  ProcessWindowStation = GetProcessWindowStation(&DestinationString);
  if ( !ProcessWindowStation )
  {
    v21 = 5;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(ProcessWindowStation + 64) & 4) != 0 )
  {
    v21 = 1;
    goto LABEL_14;
  }
  v9 = (void **)grpdeskRitInput;
  if ( gbDesktopLocked )
  {
    v9 = (void **)gspdeskShouldBeForeground;
  }
  v10 = *v9;
  if ( !*v9 )
  {
LABEL_25:
    v21 = 110;
    goto LABEL_14;
  }
  CurrentProcess = PsGetCurrentProcess(v8, v9);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    AccessMode = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Default");
    NameInfo = (const UNICODE_STRING *)ObQueryNameInfo((__int64)v10);
    if ( NameInfo )
    {
      NameInfo = (const UNICODE_STRING *)(ObQueryNameInfo((__int64)v10) + 8);
    }
    if ( !RtlEqualUnicodeString(&DestinationString, NameInfo, 0) )
    {
      a3 = 64;
    }
  }
  v12 = ObOpenObjectByPointer(
          v10,
          a2 != 0 ? 2 : 0,
          0LL,
          a3 | 0x81,
          (POBJECT_TYPE)ExDesktopObjectType,
          AccessMode,
          &Handle);
  if ( v12 < 0 )
  {
    v20 = v12;
LABEL_13:
    Handle = 0LL;
    v21 = RtlNtStatusToDosError(v20);
LABEL_14:
    UserSetLastError(v21);
    goto LABEL_11;
  }
  v13 = OpenDesktopCompletion((__int64)v10, (__int64)Handle, a1);
  if ( v13 < 0 || !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
  {
    CloseProtectedHandle(Handle, 1);
    if ( v13 >= 0 )
    {
      v13 = -1073741801;
    }
    v20 = v13;
    goto LABEL_13;
  }
LABEL_11:
  v18 = Handle;
  UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
  return v18;
}

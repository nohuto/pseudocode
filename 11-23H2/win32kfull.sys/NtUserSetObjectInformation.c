/*
 * XREFs of NtUserSetObjectInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetUserObjectInformation
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetObjectInformation(HANDLE Handle, int a2, _DWORD *a3, unsigned int a4)
{
  SIZE_T v4; // rbx
  int v8; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  PVOID Object; // [rsp+40h] [rbp-18h] BYREF
  char v16; // [rsp+68h] [rbp+10h] BYREF

  v4 = a4;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  if ( a2 == 7 )
  {
    v8 = 0;
  }
  else
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(a3, v4, CurrentProcessWow64Process != 0 ? 1 : 4);
    Object = 0LL;
    if ( ObReferenceObjectByHandle(Handle, 0, 0LL, 1, &Object, 0LL) >= 0 )
    {
      if ( (unsigned int)SetHandleFlag((__int64)Handle, 2LL, 1LL) )
      {
        v8 = SetUserObjectInformation(Handle, a2, a3, v4);
        SetHandleFlag((__int64)Handle, 2LL, 0LL);
      }
      else
      {
        v8 = 0;
        UserSetLastError(8);
      }
    }
    else
    {
      v8 = 0;
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v8;
}

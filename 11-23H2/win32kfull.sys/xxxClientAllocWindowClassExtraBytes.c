/*
 * XREFs of xxxClientAllocWindowClassExtraBytes
 * Callers:
 *     xxxCreateWindowEx
 *     xxxValidateClassAndSize
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

volatile void *__fastcall xxxClientAllocWindowClassExtraBytes(SIZE_T Length, __int64 a2)
{
  SIZE_T v3; // r15
  __int64 v4; // rbx
  char v5; // di
  int v6; // esi
  volatile void **v7; // rcx
  volatile void *v8; // rdi
  __int64 CurrentProcessWow64Process; // rax
  int v11; // [rsp+88h] [rbp+10h] BYREF
  int v12; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v3 = (unsigned int)Length;
  v4 = 0LL;
  v13 = 0LL;
  v11 = 0;
  v12 = Length;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 232LL) & 0x10) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6732);
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() || (v5 = 1, !IS_USERCRIT_OWNED_AT_ALL()) )
  {
    v5 = 0;
  }
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(123LL);
  v6 = KeUserModeCallback(123LL, (__int64)&v12, 4LL, (__int64)&v13, (__int64)&v11);
  EtwTraceEndCallback(123LL);
  if ( v5 )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  if ( v6 < 0 || v11 != 24 )
  {
    return 0LL;
  }
  v7 = (volatile void **)v13;
  if ( v13 + 8 < v13 || v13 + 8 > MmUserProbeAddress )
  {
    v7 = (volatile void **)MmUserProbeAddress;
  }
  v8 = *v7;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(v8, v3, CurrentProcessWow64Process != 0 ? 1 : 4);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 232LL) & 0x10) == 0 )
  {
    return v8;
  }
  return (volatile void *)v4;
}

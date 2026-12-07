/*
 * XREFs of NtUserIsNonClientDpiScalingEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     _IsTopLevelWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall NtUserIsNonClientDpiScalingEnabled(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdi
  PERESOURCE *v10; // rax
  __int64 v11; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]

  v17 = 0LL;
  v18 = 0LL;
  EnterSharedCrit(a1, a2);
  v3 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v3;
  if ( v3 )
  {
    v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v5, v4);
    if ( !ExIsResourceAcquiredSharedLite(*v10) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v11 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v11 = *ThreadWin32Thread;
    }
    *(_QWORD *)&v17 = *(_QWORD *)(v11 + 424);
    *(_QWORD *)(v11 + 424) = &v17;
    *((_QWORD *)&v17 + 1) = v9;
    HMLockObject(v9);
    if ( (*(_DWORD *)(v9 + 320) & 0x80000) != 0 && IsTopLevelWindow(v9) )
    {
      v8 = 1LL;
    }
    ThreadUnlock1(v14, v13, v15);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}

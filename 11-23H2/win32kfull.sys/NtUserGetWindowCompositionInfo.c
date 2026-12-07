/*
 * XREFs of NtUserGetWindowCompositionInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowCompositionInfo(__int64 a1, ULONG64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  _BYTE *v6; // rdx
  NTSTATUS v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct tagWND *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // sf
  ULONG v17; // eax
  _OWORD v18[4]; // [rsp+70h] [rbp-68h] BYREF

  v4 = 0LL;
  if ( PsGetCurrentProcessWow64Process() )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = 3LL;
  }
  if ( (v5 & a2) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v6 = (_BYTE *)a2;
  if ( a2 >= MmUserProbeAddress )
  {
    v6 = (_BYTE *)MmUserProbeAddress;
  }
  *v6 = *v6;
  v6[63] = v6[63];
  v7 = 0;
  memset_0(v18, 0, sizeof(v18));
  EnterSharedCrit(v9, v8);
  v10 = (const struct tagWND *)ValidateHwnd(a1);
  if ( v10 && (unsigned int)_GetWindowCompositionInfo(v10, (struct WINDOWCOMPOSITIONINFO *)v18) )
  {
    *(_OWORD *)a2 = v18[0];
    *(_OWORD *)(a2 + 16) = v18[1];
    *(_OWORD *)(a2 + 32) = v18[2];
    *(_OWORD *)(a2 + 48) = v18[3];
  }
  else
  {
    v7 = STATUS_INVALID_HANDLE;
  }
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  v15 = v7 < 0;
  if ( v7 < 0 )
  {
    v17 = RtlNtStatusToDosError(v7);
    UserSetLastError(v17);
    v15 = v7 < 0;
  }
  LOBYTE(v4) = !v15;
  return v4;
}

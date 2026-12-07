/*
 * XREFs of xxxClientCallDitThread
 * Callers:
 *     ClientCallDitThread
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxClientCallDitThread(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bl
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v18; // rcx
  _OWORD *v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm4
  __int128 v24; // xmm5
  __int128 v25; // xmm6
  int v27; // [rsp+30h] [rbp-128h] BYREF
  __int64 v28; // [rsp+38h] [rbp-120h]
  unsigned __int64 v29[4]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v30; // [rsp+60h] [rbp-F8h] BYREF
  _OWORD v31[12]; // [rsp+68h] [rbp-F0h] BYREF

  v29[0] = 0LL;
  v27 = 0;
  memset_0(v31, 0, sizeof(v31));
  v30 = a1;
  v31[0] = *a2;
  v31[1] = a2[1];
  v31[2] = a2[2];
  v31[3] = a2[3];
  v31[4] = a2[4];
  v31[5] = *a3;
  v31[6] = a3[1];
  v31[7] = a3[2];
  v31[8] = a3[3];
  v31[9] = a3[4];
  v31[10] = a3[5];
  v31[11] = a3[6];
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() || (v10 = 1, !IS_USERCRIT_OWNED_AT_ALL()) )
  {
    v10 = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  EtwTraceBeginCallback(56LL);
  v11 = KeUserModeCallback(56LL, (__int64)&v30, 200LL, (__int64)v29, (__int64)&v27);
  EtwTraceEndCallback(56LL);
  if ( v10 )
  {
    EnterSharedCrit(v13, v12);
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  if ( v11 < 0 || v27 != 24 )
  {
    return 0LL;
  }
  v14 = (__int64 *)v29[0];
  if ( v29[0] + 8 < v29[0] || v29[0] + 8 > MmUserProbeAddress )
  {
    v14 = (__int64 *)MmUserProbeAddress;
  }
  v15 = *v14;
  v28 = *v14;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    LODWORD(v28) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v16 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v16 = *ThreadWin32Thread;
  }
  v18 = *(_QWORD *)(v16 + 520);
  if ( v18 )
  {
    if ( (*(_DWORD *)(v18 + 84) & 1) != 0 && *(_OWORD **)(v18 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v19 = *(_OWORD **)(v29[0] + 16);
  if ( v19 + 7 < v19 || (unsigned __int64)(v19 + 7) > MmUserProbeAddress )
  {
    v19 = (_OWORD *)MmUserProbeAddress;
  }
  v20 = v19[1];
  v21 = v19[2];
  v22 = v19[3];
  v23 = v19[4];
  v24 = v19[5];
  v25 = v19[6];
  *a3 = *v19;
  a3[1] = v20;
  a3[2] = v21;
  a3[3] = v22;
  a3[4] = v23;
  a3[5] = v24;
  a3[6] = v25;
  return (unsigned int)v15;
}

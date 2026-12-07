/*
 * XREFs of ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 * Callers:
 *     ?DoLaunchBackgroundTask@@YAJPEAVCApplication@@PEBG1PEAU_GUID@@@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?RpcSetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAJH@Z
 *     ?TS_SessionChanged@@YAXKPEAUtagWTSSESSION_NOTIFICATION@@@Z
 *     ?TsSessionGetUserSid@@YAJKPEAPEAG@Z
 *     ?TsSessionIdAddActiveMediaApp@@YAJKPEAVCApplication@@@Z
 *     ?TsSessionIdAddAppManagerClient@@YAJPEAVCProcess@@@Z
 *     ?TsSessionIdAddEndpointVolumeReference@@YAJKPEBGAEA_N1AEAM11@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionIdGetAppsBlockedTillConsoleUnlocked@@YA?AW4AppTypesBlockedTillConsoleUnlocked@@K@Z
 *     ?TsSessionIdInitAccessibilityAudioSettings@@YAXKH@Z
 *     ?TsSessionIdIsStreamCategoryDucked@@YA_NKPEBGKH@Z
 *     ?TsSessionIdLogoff@@YAJK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 *     ?TsSessionIdReleaseEndpointVolumeReference@@YAJKPEBGAEA_N1AEAM11@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 *     ?TsSessionIdTerminate@@YAJK@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     _lambda_28433bbdf35c05dec82bca523d2a5fd2_::operator()
 *     _lambda_458ffd326e5965d00ecb8a039a2797a1_::operator()
 *     std::_Func_impl_no_alloc__lambda_1f55666334b8184c6ae1399bb7301650__void_::_Do_call
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 */

__int64 __fastcall TsSessionFromSessionId(DWORD a1, int a2, struct TSSession **a3)
{
  __int64 v4; // rbx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0LL;
  *a3 = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v7 = (_QWORD *)(qword_180069AF8
                + 16
                * ((0x100000001B3LL
                  * (HIBYTE(a1) ^ (0x100000001B3LL
                                 * (BYTE2(a1) ^ (0x100000001B3LL
                                               * (BYTE1(a1) ^ (0x100000001B3LL
                                                             * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))) & qword_180069B10));
  v8 = v7[1];
  if ( v8 != qword_180069AE8 )
  {
    while ( a1 != *(_DWORD *)(v8 + 16) )
    {
      if ( v8 == *v7 )
      {
        goto LABEL_4;
      }
      v8 = *(_QWORD *)(v8 + 8);
    }
    v4 = v8;
  }
LABEL_4:
  v9 = qword_180069AE8;
  if ( v4 )
  {
    v9 = v4;
  }
  if ( v9 != qword_180069AE8 )
  {
    *a3 = *(struct TSSession **)(v9 + 24);
    LeaveCriticalSection(&stru_180069AB8);
    return 0LL;
  }
  LeaveCriticalSection(&stru_180069AB8);
  if ( !a2 )
  {
    return 2147943568LL;
  }
  v11 = TsSessionCreate(a1, a3);
  v12 = v11;
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1082LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}

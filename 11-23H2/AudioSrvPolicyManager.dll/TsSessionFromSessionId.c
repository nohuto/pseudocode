/*
 * XREFs of ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 * Callers:
 *     ?DoLaunchBackgroundTask@@YAJPEAVCApplication@@PEBG1PEAU_GUID@@@Z
 *     ?HandleMediaPlaybackRequestForApp@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?RpcSetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAJH@Z
 *     ?TsSessionGetUserSid@@YAJKPEAPEAG@Z
 *     ?TsSessionIdAddActiveMediaApp@@YAJKPEAVCApplication@@@Z
 *     ?TsSessionIdAddAppManagerClient@@YAJPEAVCProcess@@@Z
 *     ?TsSessionIdAddEndpointVolumeReference@@YAJKPEBGAEA_N1AEAM11@Z
 *     ?TsSessionIdAddNotify@@YAJKKPEAPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdConnect@@YAXK@Z
 *     ?TsSessionIdDeleteNotify@@YAJPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdDisconnect@@YAXK@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionIdGetPolicyVolumeForStreamClass@@YAJKPEBGKHW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@AEAMAEA_J@Z
 *     ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 *     ?TsSessionIdInitAccessibilityAudioSettings@@YAXKH@Z
 *     ?TsSessionIdIsMuted@@YA_NK@Z
 *     ?TsSessionIdIsStreamCategoryDucked@@YA_NKPEBGKH@Z
 *     ?TsSessionIdLogoff@@YAJK@Z
 *     ?TsSessionIdLogon@@YAJK@Z
 *     ?TsSessionIdReleaseEndpointVolumeReference@@YAJKPEBGAEA_N1AEAM11@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 *     ?TsSessionIdSetUserDuckingPreference@@YAXKM@Z
 *     ?TsSessionIdTerminate@@YAJK@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     _lambda_6d6c0a46572599aafa6340809d3efbaf_::operator()
 *     _lambda_9eab5fffffb4d5efa4b277bf7cba1fe6_::operator()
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
  EnterCriticalSection(&stru_180061648);
  v7 = (_QWORD *)(qword_1800616F8
                + 16
                * ((0x100000001B3LL
                  * (HIBYTE(a1) ^ (0x100000001B3LL
                                 * (BYTE2(a1) ^ (0x100000001B3LL
                                               * (BYTE1(a1) ^ (0x100000001B3LL
                                                             * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))) & qword_180061710));
  v8 = v7[1];
  if ( v8 != qword_1800616E8 )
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
  v9 = qword_1800616E8;
  if ( v4 )
  {
    v9 = v4;
  }
  if ( v9 != qword_1800616E8 )
  {
    *a3 = *(struct TSSession **)(v9 + 24);
    LeaveCriticalSection(&stru_180061648);
    return 0LL;
  }
  LeaveCriticalSection(&stru_180061648);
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
    1078LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}

/*
 * XREFs of ?ConnectToSaDevice@CExclusiveStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??0SystemAudioStream@@QEAA@$$QEAU0@@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??1SystemAudioStream@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioMediaType@@@Z
 *     ??4?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAAEAV012@PEAUISaDeviceProxy@@@Z
 *     ?ConnectToSaDevice_Base@CBaseStreamGroupProxy@@IEAAJXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?move_initialize_from@SystemAudioStream@@QEAAJKPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CExclusiveStreamGroupProxy::ConnectToSaDevice(__int64 a1, __int64 *a2, unsigned int a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  struct AudioSrvTelemetryProvider *v15; // rax
  int v16; // eax
  __int64 v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[32]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v21; // [rsp+150h] [rbp+50h]
  struct IAudioMediaType *v22; // [rsp+158h] [rbp+58h]
  int v23[316]; // [rsp+640h] [rbp+540h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B78h] [rbp+A78h]

  v4 = *a2;
  v18[0] = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 56);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v18);
  v10 = v9(a2, v18);
  v11 = v10;
  if ( v10 >= 0 )
  {
    SystemAudioStream::SystemAudioStream((__int64)v20, (__int64)a4);
    v12 = RpcImpersonateClient(0LL);
    if ( v12 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              2249LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
              (const char *)v12);
    }
    else
    {
      memset_0(v23, 0, 0x4E8uLL);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v18[0] + 56LL))(
              v18[0],
              a1 + 352,
              0LL,
              *(_QWORD *)(a1 + 688),
              v23);
      v11 = v13;
      if ( v13 >= 0 )
      {
        v13 = SystemAudioStream::move_initialize_from(
                (SystemAudioStream *)a4,
                0xFFFFFFFF,
                (struct SYSTEM_AUDIO_STREAM *)v23);
        v11 = v13;
        if ( v13 >= 0 )
        {
          RpcRevertToSelf();
          wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::operator=(a4 + 5, v22);
          a4[4] = v21;
          v15 = AudioSrvTelemetryProvider::Instance();
          CPerfTracker::CPerfTracker(
            &PerformanceCount,
            *((const struct _tlgProvider_t **)v15 + 1),
            "ExclusiveStreamGroup_ConnectToDeviceGraph",
            0LL);
          v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 80) + 56LL))(
                  *(_QWORD *)(a1 + 80),
                  v18[0],
                  a3);
          v11 = v16;
          if ( v16 >= 0 )
          {
            CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
            Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=((__int64 *)(a1 + 88), (struct IPropertyStore *)a2);
            CBaseStreamGroupProxy::ConnectToSaDevice_Base((CBaseStreamGroupProxy *)a1);
            SystemAudioStream::~SystemAudioStream((SystemAudioStream *)v20);
            v11 = 0;
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2266LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
            (const char *)(unsigned int)v16);
          CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
          goto LABEL_5;
        }
        v14 = 2256LL;
      }
      else
      {
        v14 = 2253LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v13);
      RpcRevertToSelf();
    }
LABEL_5:
    SystemAudioStream::~SystemAudioStream((SystemAudioStream *)v20);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2241LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v10);
LABEL_14:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v18);
  return v11;
}

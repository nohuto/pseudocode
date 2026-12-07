/*
 * XREFs of ?AnimationEnded@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJI_KIIW4AnimationEndedReasonType@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callers:
 *     ?AnimationEnded@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4AnimationEndedReasonType@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::AnimationEnded(
        __int64 a1,
        int a2,
        __int64 a3,
        const char *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9)
{
  int v9; // esi
  __int64 v13; // r10
  int v15; // eax
  unsigned int v16; // edi
  struct IMessageCallSendHost *v17; // rcx
  char *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-88h]
  __int64 v20; // [rsp+30h] [rbp-78h]
  unsigned int v21; // [rsp+70h] [rbp-38h] BYREF
  struct IMessageCallSendHost *v22[3]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v24; // [rsp+B0h] [rbp+8h] BYREF

  v9 = (int)a4;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5115LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      a4);
  }
  if ( Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected((Microsoft::BamoImpl::BamoProxyImpl *)a1) )
  {
    if ( v13 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v13 + 24) + 32LL),
        0x87B20814,
        0);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5124LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v15 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(
            (Microsoft::BamoImpl::BamoProxyImpl *)a1,
            v22,
            &v24,
            &v21);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v17 = v22[0];
      if ( *(_BYTE *)(a1 + 31) )
      {
        v18 = (char *)v22[0] - 16;
        if ( !v22[0] )
        {
          v18 = 0LL;
        }
        v18[72] = 1;
      }
      v22[0] = (struct IMessageCallSendHost *)v24;
      v22[1] = (struct IMessageCallSendHost *)v21;
      LODWORD(v20) = a2;
      LOWORD(v19) = 4;
      return CoreUICallSend(
               (__int64)v17,
               (__int64)v22,
               2LL,
               0LL,
               v19,
               (__int64)&unk_18035672B,
               v20,
               a3,
               v9,
               a5,
               a6,
               a7,
               a8,
               a9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
}

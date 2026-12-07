/*
 * XREFs of ?AnimationStarted@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJI_KIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callers:
 *     ?AnimationStarted@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::AnimationStarted(
        __int64 a1,
        int a2,
        __int64 a3,
        const char *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  int v8; // esi
  __int64 v12; // r10
  int v14; // eax
  unsigned int v15; // edi
  struct IMessageCallSendHost *v16; // rcx
  char *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+30h] [rbp-78h]
  unsigned int v20; // [rsp+70h] [rbp-38h] BYREF
  struct IMessageCallSendHost *v21[3]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v23; // [rsp+B0h] [rbp+8h] BYREF

  v8 = (int)a4;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5022LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      a4);
  }
  if ( Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected((Microsoft::BamoImpl::BamoProxyImpl *)a1) )
  {
    if ( v12 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v12 + 24) + 32LL),
        0x87B20814,
        0);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5031LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v14 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(
            (Microsoft::BamoImpl::BamoProxyImpl *)a1,
            v21,
            &v23,
            &v20);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = v21[0];
      if ( *(_BYTE *)(a1 + 31) )
      {
        v17 = (char *)v21[0] - 16;
        if ( !v21[0] )
        {
          v17 = 0LL;
        }
        v17[72] = 1;
      }
      v21[0] = (struct IMessageCallSendHost *)v23;
      v21[1] = (struct IMessageCallSendHost *)v20;
      LODWORD(v19) = a2;
      LOWORD(v18) = 2;
      return CoreUICallSend(
               (__int64)v16,
               (__int64)v21,
               2LL,
               0LL,
               v18,
               (__int64)&unk_180356722,
               v19,
               a3,
               v8,
               a5,
               a6,
               a7,
               a8);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5038LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
}

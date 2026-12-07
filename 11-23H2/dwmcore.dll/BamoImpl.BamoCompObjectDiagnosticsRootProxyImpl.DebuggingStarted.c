/*
 * XREFs of ?DebuggingStarted@BamoCompObjectDiagnosticsRootProxyImpl@BamoImpl@@QEAAJI_KIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callers:
 *     ?DebuggingStarted@BamoCompObjectDiagnosticsRootProxy@@UEAAJI_KIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBEI@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsDisconnected@BamoProxyImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?PrepareForRemoteCall@BamoProxyImpl@BamoImpl@Microsoft@@QEAAJPEAPEAUIMessageCallSendHost@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 */

__int64 __fastcall BamoImpl::BamoCompObjectDiagnosticsRootProxyImpl::DebuggingStarted(
        __int64 a1,
        int a2,
        __int64 a3,
        const char *a4,
        int a5,
        __int64 a6,
        int a7)
{
  int v7; // esi
  __int64 v11; // r10
  int v13; // eax
  unsigned int v14; // edi
  struct IMessageCallSendHost *v15; // rcx
  char *v16; // rax
  __int64 v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  unsigned int v19; // [rsp+60h] [rbp-38h] BYREF
  struct IMessageCallSendHost *v20[3]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v22; // [rsp+A0h] [rbp+8h] BYREF

  v7 = (int)a4;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 44LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4976LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      a4);
  }
  if ( Microsoft::BamoImpl::BamoProxyImpl::IsDisconnected((Microsoft::BamoImpl::BamoProxyImpl *)a1) )
  {
    if ( v11 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::TrackError(
        *(struct Microsoft::BamoImpl::ConnectionIndirector ***)(*(_QWORD *)(v11 + 24) + 32LL),
        0x87B20814,
        0);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4985LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      (const char *)0x87B20814LL);
    return 2276591636LL;
  }
  else
  {
    v13 = Microsoft::BamoImpl::BamoProxyImpl::PrepareForRemoteCall(
            (Microsoft::BamoImpl::BamoProxyImpl *)a1,
            v20,
            &v22,
            &v19);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v15 = v20[0];
      if ( *(_BYTE *)(a1 + 31) )
      {
        v16 = (char *)v20[0] - 16;
        if ( !v20[0] )
        {
          v16 = 0LL;
        }
        v16[72] = 1;
      }
      v20[0] = (struct IMessageCallSendHost *)v22;
      v20[1] = (struct IMessageCallSendHost *)v19;
      LODWORD(v18) = a2;
      LOWORD(v17) = 1;
      return CoreUICallSend((__int64)v15, (__int64)v20, 2LL, 0LL, v17, (__int64)&unk_18035671A, v18, a3, v7, a5, a6, a7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4992LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
        (const char *)(unsigned int)v13);
      return v14;
    }
  }
}

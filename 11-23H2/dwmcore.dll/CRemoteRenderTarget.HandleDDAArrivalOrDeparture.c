/*
 * XREFs of ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMonitorTransform@@QEAA@XZ
 *     ?Create@CDDARenderTarget@@SAJPEAUIDXGIOutputDWM@@PEAVCDesktopTree@@AEBVRenderTargetInfo@@AEBVCMonitorTransform@@PEAPEAV1@@Z
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@MW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRemoteRenderTarget::HandleDDAArrivalOrDeparture(CRemoteRenderTarget *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  CResource **v5; // rsi
  CResource *v6; // rdx
  CResource *v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  int v11[4]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v12[256]; // [rsp+40h] [rbp-118h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    v5 = (CResource **)((char *)this + 40);
    v6 = (CResource *)*((_QWORD *)this + 5);
    if ( (v4 != 0) != (v6 != 0LL) )
    {
      if ( v6 )
      {
        *v5 = 0LL;
        CResource::InternalRelease(v6);
      }
      else
      {
        CMonitorTransform::CMonitorTransform((CMonitorTransform *)v12);
        CMonitorTransform::Initialize((__int64)v12, v11, (CRemoteRenderTarget *)((char *)this + 64), 1.0, 1, 0LL, 0LL);
        v7 = *v5;
        *v5 = 0LL;
        if ( v7 )
        {
          CResource::InternalRelease(v7);
        }
        v8 = CDDARenderTarget::Create(
               *((struct IDXGIOutputDWM **)this + 3),
               *((struct CDesktopTree **)this + 6),
               (CRemoteRenderTarget *)((char *)this + 148),
               (const struct CMonitorTransform *)v12,
               (struct CDDARenderTarget **)this + 5);
        v2 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x12Cu, 0LL);
        }
      }
    }
  }
  return v2;
}

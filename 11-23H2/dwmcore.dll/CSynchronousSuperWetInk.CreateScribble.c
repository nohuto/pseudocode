/*
 * XREFs of ?CreateScribble@CSynchronousSuperWetInk@@UEAAJPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@PEAPEAVCComputeScribble@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCSuperWetInkScribble@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCSuperWetInkScribble@@@Z
 *     ??0CSuperWetInkScribble@@QEAA@PEAUIDCompositionDirectInkSuperWetStrokePartner@@PEAVCGenericInkTipPointSource@@IAEBUTelemetryInfo@CSuperWetInkScribbleBase@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VClipPlaneInfoRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_ptr@$$BY0A@E@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetDirectInkFactory@CD2DContext@@UEAAJPEAPEAUIDCompositionDirectInkFactoryPartner@@@Z
 *     ?GetPerFrameDataId@CSynchronousSuperWetInk@@AEBAIXZ
 *     ?LookupPerFrameData@CSynchronousSuperWetInk@@AEAAJIPEAV?$shared_ptr@$$BY0A@E@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CSynchronousSuperWetInk::CreateScribble(
        struct CGenericInkTipPointSource **this,
        struct ID2D1DeviceContext **a2,
        const struct DCompWetInkStrokeRenderState *a3,
        struct CComputeScribble **a4)
{
  int DirectInkFactory; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // ebx
  unsigned int PerFrameDataId; // eax
  std::_Ref_count_base *v13; // rbx
  __int128 v14; // xmm0
  __int64 v15; // rax
  int v16; // esi
  struct CGenericInkTipPointSource *v17; // rax
  CSuperWetInkScribble *v18; // rax
  struct CComputeScribble *v19; // rax
  struct IDCompositionDirectInkSuperWetStrokePartner *v21; // [rsp+40h] [rbp-29h] BYREF
  struct CComputeScribble *v22; // [rsp+48h] [rbp-21h] BYREF
  struct IDCompositionDirectInkFactoryPartner *v23; // [rsp+50h] [rbp-19h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+58h] [rbp-11h] BYREF
  struct CGenericInkTipPointSource **v25; // [rsp+68h] [rbp-1h] BYREF
  int v26; // [rsp+70h] [rbp+7h]
  __int64 v27; // [rsp+78h] [rbp+Fh]
  __int128 v28; // [rsp+80h] [rbp+17h] BYREF
  __int64 v29; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v23 = 0LL;
  DirectInkFactory = CD2DContext::GetDirectInkFactory(a2 + 2, &v23);
  v11 = DirectInkFactory;
  if ( DirectInkFactory >= 0 )
  {
    PerFrameDataId = CSynchronousSuperWetInk::GetPerFrameDataId((CSynchronousSuperWetInk *)this, v8, v9, v10);
    *(_OWORD *)v24 = 0LL;
    v11 = CSynchronousSuperWetInk::LookupPerFrameData((CSynchronousSuperWetInk *)this, PerFrameDataId, v24);
    if ( v11 >= 0 )
    {
      v13 = v24[0];
      if ( *((_BYTE *)v24[0] + 12) )
      {
        v14 = *(_OWORD *)a3;
        v29 = *((_QWORD *)a3 + 2);
      }
      else
      {
        v29 = 0LL;
        v14 = *(_OWORD *)&_xmm;
      }
      v28 = v14;
      v15 = *(_QWORD *)v23;
      v21 = 0LL;
      v16 = (*(__int64 (__fastcall **)(struct IDCompositionDirectInkFactoryPartner *, char *, _QWORD, _QWORD, __int128 *, char *, struct IDCompositionDirectInkSuperWetStrokePartner **))(v15 + 56))(
              v23,
              (char *)v24[0] + 20,
              *((unsigned int *)v24[0] + 4),
              *(_QWORD *)v24[0],
              &v28,
              (char *)a3 + 28,
              &v21);
      if ( v16 >= 0 )
      {
        v25 = this;
        v27 = 0LL;
        v17 = this[6];
        v26 = 2 - (*((_BYTE *)this + 168) != 0);
        if ( v17 )
        {
          v27 = *((_QWORD *)v17 + 7);
        }
        v18 = (CSuperWetInkScribble *)operator new(0x40uLL);
        if ( v18 )
        {
          v18 = CSuperWetInkScribble::CSuperWetInkScribble(
                  v18,
                  v21,
                  this[11],
                  *((_DWORD *)v13 + 2),
                  (const struct CSuperWetInkScribbleBase::TelemetryInfo *)&v25);
        }
        wil::com_ptr_t<CSuperWetInkScribble,wil::err_returncode_policy>::com_ptr_t<CSuperWetInkScribble,wil::err_returncode_policy>(
          &v22,
          (void (__fastcall ***)(_QWORD))v18);
        v19 = v22;
        v22 = 0LL;
        *a4 = v19;
        wil::com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>::~com_ptr_t<ClipPlaneInfoRef,wil::err_returncode_policy>((__int64 *)&v22);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
        if ( v24[1] )
        {
          std::_Ref_count_base::_Decref(v24[1]);
        }
        v11 = 0;
      }
      else
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
        {
          McTemplateU0q_EventWriteTransfer(
            Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
            8LL);
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
        std::shared_ptr<unsigned char [0]>::~shared_ptr<unsigned char [0]>((struct tagRECT *)v24);
        v11 = v16;
      }
    }
    else
    {
      std::shared_ptr<unsigned char [0]>::~shared_ptr<unsigned char [0]>((struct tagRECT *)v24);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\synchronoussuperwetink.cpp",
      (const char *)(unsigned int)DirectInkFactory);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v23);
  return (unsigned int)v11;
}

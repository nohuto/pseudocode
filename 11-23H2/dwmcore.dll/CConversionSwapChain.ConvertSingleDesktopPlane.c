/*
 * XREFs of ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 * Callers:
 *     ?Present@CConversionSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?BeginIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?ConvertSingleResource@CConversionSwapChain@@IEAAJPEAUID3D11ShaderResourceView@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@W4DXGI_MODE_ROTATION@@33@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConversionSwapChain::ConvertSingleDesktopPlane(CConversionSwapChain *this)
{
  unsigned __int32 v2; // ebx
  void (__fastcall ***v3)(_QWORD, int *); // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD **); // rbx
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  void (__fastcall ***v12)(_QWORD, _BYTE *); // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  signed __int32 v15; // eax
  FastRegion::Internal::CRgnData *v16; // rcx
  _QWORD *v18; // [rsp+40h] [rbp-29h] BYREF
  int v19[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v20[8]; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-11h]
  _DWORD *v22; // [rsp+60h] [rbp-9h]
  __int64 v23; // [rsp+68h] [rbp-1h]
  int v24; // [rsp+70h] [rbp+7h]
  __int128 v25; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v26[16]; // [rsp+98h] [rbp+2Fh] BYREF

  v2 = 0;
  v3 = (void (__fastcall ***)(_QWORD, int *))(*(int *)(*(_QWORD *)(*((_QWORD *)this + 47) + 8LL) + 16LL)
                                            + *((_QWORD *)this + 47)
                                            + 8LL);
  (**v3)(v3, v19);
  v4 = v19[0];
  *((_DWORD *)this + 186) = 0;
  *((_DWORD *)this + 187) = 0;
  *((_DWORD *)this + 188) = v4;
  *((_DWORD *)this + 189) = v19[1];
  if ( **((_DWORD **)this + 84) )
  {
    v5 = *((_QWORD *)this + 47);
    v6 = v5 + *(int *)(*(_QWORD *)(v5 + 8) + 16LL);
    v7 = *(_QWORD *)(v6 + 8);
    v18 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(v7 + 48);
    v9 = (**(__int64 (__fastcall ***)(__int64, __int128 *))v5)(v5, &v25);
    v10 = v8(v6 + 8, v9, &v18);
    v2 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x296u, 0LL);
    }
    else
    {
      v12 = (void (__fastcall ***)(_QWORD, _BYTE *))((char *)v18 + *(int *)(v18[1] + 12LL) + 8);
      (**v12)(v12, v26);
      FastRegion::Internal::CRgnData::BeginIterator(
        *((FastRegion::Internal::CRgnData **)this + 84),
        (struct FastRegion::CRegion::Iterator *)v20);
      while ( (unsigned __int64)v22 < v21 )
      {
        DWORD1(v25) = *v22;
        HIDWORD(v25) = v22[2];
        v13 = 2 * v24;
        LODWORD(v25) = *(_DWORD *)(v23 + 4 * v13);
        DWORD2(v25) = *(_DWORD *)(v23 + 4 * v13 + 4);
        v14 = (*(__int64 (__fastcall **)(_QWORD *))(*v18 + 8LL))(v18);
        v15 = CConversionSwapChain::ConvertSingleResource(
                (__int64)this,
                v14,
                v19,
                (__int64)v26,
                (unsigned int *)this + 186,
                DXGI_MODE_ROTATION_IDENTITY,
                (__int64)this + 744,
                &v25);
        v2 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast((__int64)v16, 0LL, 0, v15, 0x2A7u, 0LL);
          break;
        }
        FastRegion::Internal::CRgnData::StepIterator(v16, (struct FastRegion::CRegion::Iterator *)v20);
      }
    }
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v18);
  }
  return v2;
}

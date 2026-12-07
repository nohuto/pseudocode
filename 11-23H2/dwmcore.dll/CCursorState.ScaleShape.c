/*
 * XREFs of ?ScaleShape@CCursorState@@AEAA?AV?$shared_ptr@UShapeData@CCursorState@@@std@@AEBV23@I@Z
 * Callers:
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@UShapeData@CCursorState@@@std@@IW4DXGI_MODE_ROTATION@@_N@Z
 * Callees:
 *     ??$make_shared@UShapeData@CCursorState@@$$V@std@@YA?AV?$shared_ptr@UShapeData@CCursorState@@@0@XZ
 *     ??0?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCSystemMemoryBitmap@@@Z
 *     ??0CSystemMemoryBitmap@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImagingFactory@CComposition@@QEAAJPEAPEAUIWICImagingFactory@@@Z
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 *     ?HrInit@CSystemMemoryBitmap@@QEAAJPEAVIBitmapSource@@PEAUWICRect@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall CCursorState::ScaleShape(__int64 a1, _QWORD *a2, __int64 *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r15d
  unsigned int v11; // eax
  CComposition *v12; // rcx
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  CSystemMemoryBitmap *v14; // rax
  CSystemMemoryBitmap *v15; // rax
  CSystemMemoryBitmap *v16; // rbx
  struct WICRect *v17; // r8
  __int64 v18; // rsi
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  bool v21; // cf
  __int64 v22; // rbx
  __int64 v23; // rcx
  int v25; // [rsp+20h] [rbp-50h]
  struct IWICImagingFactory *v26; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-34h] BYREF
  struct IWICBitmapSource *v29; // [rsp+40h] [rbp-30h] BYREF
  struct IBitmapSource *v30; // [rsp+48h] [rbp-28h] BYREF
  CSystemMemoryBitmap *v31; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v32[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v34; // [rsp+B0h] [rbp+40h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *))(**(_QWORD **)(*a3 + 24) + 24LL))(
         *(_QWORD *)(*a3 + 24),
         &v27,
         &v28);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      948LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
      (const char *)(unsigned int)v8,
      v25);
  }
  v9 = *a3;
  v26 = 0LL;
  v10 = *(_DWORD *)(v9 + 12) >> 1;
  v27 = (v10 + a4 * v27) / *(_DWORD *)(v9 + 12);
  v11 = (v10 + a4 * v28) / *(_DWORD *)(v9 + 12);
  v12 = *(CComposition **)(a1 + 56);
  v28 = v11;
  if ( (int)CComposition::GetImagingFactory(v12, &v26) >= 0 )
  {
    lpVtbl = v26->lpVtbl;
    v34 = 0LL;
    if ( ((int (__fastcall *)(struct IWICImagingFactory *, __int64 *))lpVtbl->CreateBitmapScaler)(v26, &v34) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v34 + 64LL))(
           v34,
           *(_QWORD *)(*a3 + 24),
           v27,
           v28,
           *(_BYTE *)(a1 + 72) == 0 ? 3 : 0) < 0 )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    else
    {
      v29 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v34)(
             v34,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             &v29) >= 0 )
      {
        v30 = 0LL;
        if ( (int)HrCreateBitmapFromWICBitmapSource(v29, &v30) >= 0 )
        {
          v14 = (CSystemMemoryBitmap *)operator new(0xD8uLL);
          if ( v14 )
          {
            v15 = CSystemMemoryBitmap::CSystemMemoryBitmap(v14, 1);
          }
          else
          {
            v15 = 0LL;
          }
          wil::com_ptr_t<CSystemMemoryBitmap,wil::err_returncode_policy>::com_ptr_t<CSystemMemoryBitmap,wil::err_returncode_policy>(
            &v31,
            (__int64)v15);
          v16 = v31;
          if ( (int)CSystemMemoryBitmap::HrInit(v31, v30, v17) >= 0 )
          {
            std::make_shared<CCursorState::ShapeData,>(v32);
            v18 = v32[0];
            HIDWORD(v19) = 0;
            *(_DWORD *)v32[0] = (unsigned int)(v10 + *(_DWORD *)*a3 * a4) / *(_DWORD *)(*a3 + 12);
            LODWORD(v19) = (unsigned int)(v10 + *(_DWORD *)(*a3 + 4) * a4) % *(_DWORD *)(*a3 + 12);
            *(_DWORD *)(v18 + 4) = (unsigned int)(v10 + *(_DWORD *)(*a3 + 4) * a4) / *(_DWORD *)(*a3 + 12);
            *(_DWORD *)(v18 + 8) = *(_DWORD *)(*a3 + 8);
            *(_DWORD *)(v18 + 12) = a4;
            *(_BYTE *)(v18 + 16) = 1;
            v20 = (unsigned __int64)v16 + 48;
            *(_BYTE *)(v18 + 17) = *(_BYTE *)(*a3 + 17);
            v21 = v16 != 0LL;
            v22 = *(_QWORD *)(v18 + 24);
            v23 = v20 & -(__int64)v21;
            *(_QWORD *)(v18 + 24) = v23;
            if ( v23 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 8LL))(v23, v19);
            }
            if ( v22 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 16LL))(v22, v19);
            }
            a2[1] = v32[1];
            *a2 = v18;
          }
          else
          {
            *a2 = 0LL;
            a2[1] = 0LL;
          }
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v31);
        }
        else
        {
          *a2 = 0LL;
          a2[1] = 0LL;
        }
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v30);
      }
      else
      {
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v29);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v34);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v26);
  return a2;
}

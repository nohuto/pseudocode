/*
 * XREFs of ?RotateShape@CCursorState@@AEAA?AV?$shared_ptr@UShapeData@CCursorState@@@std@@AEBV23@W4DXGI_MODE_ROTATION@@@Z
 * Callers:
 *     ?TryGetShape@CCursorState@@AEAA?AV?$shared_ptr@UShapeData@CCursorState@@@std@@IW4DXGI_MODE_ROTATION@@_N@Z
 * Callees:
 *     ??$make_shared@UShapeData@CCursorState@@$$V@std@@YA?AV?$shared_ptr@UShapeData@CCursorState@@@0@XZ
 *     ??0?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCSystemMemoryBitmap@@@Z
 *     ??0CSystemMemoryBitmap@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImagingFactory@CComposition@@QEAAJPEAPEAUIWICImagingFactory@@@Z
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 *     ?HrInit@CSystemMemoryBitmap@@QEAAJPEAVIBitmapSource@@PEAUWICRect@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall CCursorState::RotateShape(__int64 a1, _QWORD *a2, int **a3, int a4)
{
  CComposition *v4; // rcx
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  unsigned int v9; // esi
  CSystemMemoryBitmap *v10; // rax
  CSystemMemoryBitmap *v11; // rax
  CSystemMemoryBitmap *v12; // rbx
  struct WICRect *v13; // r8
  int v14; // eax
  const char *v15; // r9
  unsigned int v16; // esi
  unsigned int v17; // esi
  __int64 v18; // rsi
  int v19; // ecx
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  bool v22; // cf
  __int64 v23; // rbx
  __int64 v24; // rcx
  int v26; // [rsp+20h] [rbp-40h] BYREF
  __int64 v27; // [rsp+28h] [rbp-38h] BYREF
  struct IWICImagingFactory *v28; // [rsp+30h] [rbp-30h] BYREF
  struct IWICBitmapSource *v29; // [rsp+38h] [rbp-28h] BYREF
  struct IBitmapSource *v30; // [rsp+40h] [rbp-20h] BYREF
  CSystemMemoryBitmap *v31; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v34; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(CComposition **)(a1 + 56);
  v28 = 0LL;
  if ( (int)CComposition::GetImagingFactory(v4, &v28) >= 0 )
  {
    lpVtbl = v28->lpVtbl;
    v27 = 0LL;
    if ( ((int (__fastcall *)(struct IWICImagingFactory *, __int64 *))lpVtbl->CreateBitmapFlipRotator)(v28, &v27) < 0
      || (v9 = (a4 - (*a3)[2] + 4) % 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 64LL))(v27, *((_QWORD *)*a3 + 3), v9) < 0) )
    {
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    else
    {
      v29 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, struct IWICBitmapSource **))v27)(
             v27,
             &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             &v29) >= 0 )
      {
        v30 = 0LL;
        if ( (int)HrCreateBitmapFromWICBitmapSource(v29, &v30) >= 0 )
        {
          v10 = (CSystemMemoryBitmap *)operator new(0xD8uLL);
          if ( v10 )
          {
            v11 = CSystemMemoryBitmap::CSystemMemoryBitmap(v10, 1);
          }
          else
          {
            v11 = 0LL;
          }
          wil::com_ptr_t<CSystemMemoryBitmap,wil::err_returncode_policy>::com_ptr_t<CSystemMemoryBitmap,wil::err_returncode_policy>(
            &v31,
            (__int64)v11);
          v12 = v31;
          if ( (int)CSystemMemoryBitmap::HrInit(v31, v30, v13) >= 0 )
          {
            std::make_shared<CCursorState::ShapeData,>(v32);
            v14 = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)*a3 + 3) + 24LL))(
                    *((_QWORD *)*a3 + 3),
                    &v34,
                    &v26);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                904LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
                (const char *)(unsigned int)v14,
                v26);
            }
            v16 = v9 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                if ( v17 != 1 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    927LL,
                    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursorstate.cpp",
                    v15);
                }
                v18 = v32[0];
                *(_DWORD *)v32[0] = (*a3)[1];
                v19 = v34 - **a3;
              }
              else
              {
                v18 = v32[0];
                *(_DWORD *)v32[0] = v34 - **a3;
                v19 = v26 - (*a3)[1];
              }
            }
            else
            {
              v18 = v32[0];
              *(_DWORD *)v32[0] = v26 - (*a3)[1];
              v19 = **a3;
            }
            *(_DWORD *)(v18 + 4) = v19;
            v20 = 0LL;
            *(_DWORD *)(v18 + 8) = a4;
            *(_DWORD *)(v18 + 12) = (*a3)[3];
            do
            {
              *(_BYTE *)(v18 + v20 + 16) = *((_BYTE *)*a3 + v20 + 16);
              ++v20;
            }
            while ( v20 < 2 );
            v21 = (unsigned __int64)v12 + 48;
            v22 = v12 != 0LL;
            v23 = *(_QWORD *)(v18 + 24);
            v24 = v21 & -(__int64)v22;
            *(_QWORD *)(v18 + 24) = v24;
            if ( v24 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
            }
            if ( v23 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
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
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v27);
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v28);
  return a2;
}

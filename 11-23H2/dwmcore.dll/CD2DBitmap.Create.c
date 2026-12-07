/*
 * XREFs of ?Create@CD2DBitmap@@KAJPEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@IPEAPEAV1@@Z
 * Callers:
 *     ?CreateD2DBitmap@CD3DDevice@@QEAAJPEAX_NW4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@MMPEAPEAVCD2DBitmap@@@Z
 * Callees:
 *     ??0CD2DBitmap@@IEAA@PEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@I@Z
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCD2DBitmap@@@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CD2DBitmap::Create(
        struct CD2DResourceManager *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 *v9; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // edi

  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  v13 = (__int64)DefaultHeap::Alloc(0x168uLL);
  if ( v13 )
  {
    v13 = CD2DBitmap::CD2DBitmap(v13, a1, 1, a3, a4, a5, a6, a7, 0, 1);
  }
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::operator=((__int64 *)&a9, v13);
  v15 = (__int64)a9;
  if ( a9 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64 *))(*a9 + 48))(a9);
    v18 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x26u, 0LL);
    }
    else
    {
      a9 = 0LL;
      *v9 = v15;
    }
  }
  else
  {
    v18 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, 0x8007000E, 0x24u, 0LL);
  }
  wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)&a9);
  return v18;
}

/*
 * XREFs of ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x180399A60
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180399AFC (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall SharingUI::_EnsureTileFactory(SharingUI *this)
{
  HRESULT result; // eax
  __int64 *ppv; // rdi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64); // rbx

  result = 0;
  ppv = (__int64 *)((char *)this + 504);
  if ( !*((_QWORD *)this + 63) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(ppv);
    result = CoCreateInstance(
               &CLSID_TileElementFactory,
               0LL,
               1u,
               &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
               (LPVOID *)ppv);
    if ( result >= 0 )
    {
      v4 = *ppv;
      v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL);
      DirectUI::Element::GetElementScaleFactor(this);
      return v5(v4);
    }
  }
  return result;
}

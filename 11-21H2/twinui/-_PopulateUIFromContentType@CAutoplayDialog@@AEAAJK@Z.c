/*
 * XREFs of ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z @ 0x180170D54
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016D2B0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180170B70 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIFromContentType(CAutoplayDialog *this, unsigned int a2)
{
  int v2; // esi
  unsigned int v3; // ebx
  HRESULT Instance; // edi
  struct IAutoplayContentHandler *ppv; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( ((a2 - 3) & 0xFFFFFFFD) == 0 )
  {
    v3 = 1;
    v2 = 1;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &CLSID_AutoplayContentHandler,
               0LL,
               3u,
               &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v3,
                 *((_QWORD *)this + 42));
    if ( Instance >= 0 )
      Instance = CAutoplayDialog::_PopulateUIFromContentHandler(this, ppv, v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}

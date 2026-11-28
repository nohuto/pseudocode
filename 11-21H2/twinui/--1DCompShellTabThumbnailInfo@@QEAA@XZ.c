/*
 * XREFs of ??1DCompShellTabThumbnailInfo@@QEAA@XZ @ 0x1801E80E4
 * Callers:
 *     _CSwitchThumbnailFactory::CreateShellTabThumbnail_::_1_::dtor$4 @ 0x1801E8A50 (_CSwitchThumbnailFactory--CreateShellTabThumbnail_--_1_--dtor$4.c)
 *     _CDCompShellTabThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EE213 (_CDCompShellTabThumbnail_CreateInstance_--_1_--dtor$0.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801F2980 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DCompShellTabThumbnailInfo::~DCompShellTabThumbnailInfo(DCompShellTabThumbnailInfo *this)
{
  __int64 v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}

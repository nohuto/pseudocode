/*
 * XREFs of ??1DCompShellTabThumbnailInfo@@QEAA@XZ
 * Callers:
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$0
 *     _CDCompShellTabThumbnail_CreateInstance_::_1_::dtor$0
 *     _CSwitchThumbnailFactory::CreateShellTabThumbnail_::_1_::dtor$4
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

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

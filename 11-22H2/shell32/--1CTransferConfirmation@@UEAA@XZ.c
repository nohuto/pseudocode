/*
 * XREFs of ??1CTransferConfirmation@@UEAA@XZ @ 0x1804E4960
 * Callers:
 *     ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x1804E4C00 (--_GCTransferConfirmation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006CAE4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1CConfirmationDlgBase@@QEAA@XZ @ 0x180120E78 (--1CConfirmationDlgBase@@QEAA@XZ.c)
 *     ??$SafeRelease@UIFileIsInUse@@@@YAXPEAPEAUIFileIsInUse@@@Z @ 0x1804E4294 (--$SafeRelease@UIFileIsInUse@@@@YAXPEAPEAUIFileIsInUse@@@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8BD8 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IFileIsInUse>((__int64 *)this + 50);
  CTransferConfirmation::_FreeDialogSettings(this);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)this + 53);
  `eh vector destructor iterator'(
    (char *)this + 296,
    48LL,
    2LL,
    (void (*)(void *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 232);
  LocalFree(*((HLOCAL *)this + 28));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  CConfirmationDlgBase::~CConfirmationDlgBase((CTransferConfirmation *)((char *)this + 8));
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
}

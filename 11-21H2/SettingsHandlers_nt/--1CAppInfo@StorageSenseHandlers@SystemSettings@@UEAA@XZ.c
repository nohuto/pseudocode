/*
 * XREFs of ??1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180202D04
 * Callers:
 *     ??_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802030A0 (--_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::~CAppInfo(
        SystemSettings::StorageSenseHandlers::CAppInfo *this)
{
  WindowsDeleteString(*((HSTRING *)this + 16));
  *((_QWORD *)this + 16) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 14));
  *((_QWORD *)this + 14) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_QWORD *)this + 4) = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((int *)this + 11) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180348670 + 32LL))(qword_180348670);
    *((_DWORD *)this + 10) = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)this);
}

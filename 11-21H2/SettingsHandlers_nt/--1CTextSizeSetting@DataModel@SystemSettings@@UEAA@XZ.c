/*
 * XREFs of ??1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004EF10
 * Callers:
 *     ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004F470 (--_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CTextSizeSetting::~CTextSizeSetting(
        SystemSettings::DataModel::CTextSizeSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v5; // rcx
  __int64 v6; // rcx

  v5 = (void *)*((_QWORD *)this + 27);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}

/*
 * XREFs of ??1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CTextSizeSetting::~CTextSizeSetting(
        SystemSettings::DataModel::CTextSizeSetting *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}

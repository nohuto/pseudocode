/*
 * XREFs of ??_GCFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B61B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B5898 (--1CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *__fastcall SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::~CFindMyMouseActivationMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

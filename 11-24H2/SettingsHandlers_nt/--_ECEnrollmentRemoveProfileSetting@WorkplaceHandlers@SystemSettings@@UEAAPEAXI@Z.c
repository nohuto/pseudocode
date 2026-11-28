/*
 * XREFs of ??_ECEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801F0530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801F02D4 (--1CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *__fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::`vector deleting destructor'(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::~CEnrollmentRemoveProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

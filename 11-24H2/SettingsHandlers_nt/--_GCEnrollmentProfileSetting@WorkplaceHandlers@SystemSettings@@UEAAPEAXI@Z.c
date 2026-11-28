/*
 * XREFs of ??_GCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801F04F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801F0228 (--1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *__fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::~CEnrollmentProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

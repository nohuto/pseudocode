/*
 * XREFs of ??_GCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180196FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x180196CCC (--1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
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

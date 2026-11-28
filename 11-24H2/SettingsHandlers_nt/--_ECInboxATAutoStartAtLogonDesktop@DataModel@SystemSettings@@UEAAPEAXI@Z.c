/*
 * XREFs of ??_ECInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180094740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ @ 0x180094324 (--1CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *__fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::`vector deleting destructor'(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        char a2)
{
  SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::~CInboxATAutoStartAtLogonDesktop(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019BD3C
 * Callers:
 *     ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019AA0C (--1-$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U-$default_delete@VAsimovEventSeri.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D674 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F728 (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(this);
  operator delete(this);
  return this;
}

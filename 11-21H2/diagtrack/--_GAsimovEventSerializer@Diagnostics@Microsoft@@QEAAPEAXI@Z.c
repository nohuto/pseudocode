/*
 * XREFs of ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18019FBCC
 * Callers:
 *     ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019E938 (--1-$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U-$default_delete@VAsimovEventSeri.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A13C4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018DE9C (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEventSerializer *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(this);
  operator delete(this);
  return this;
}

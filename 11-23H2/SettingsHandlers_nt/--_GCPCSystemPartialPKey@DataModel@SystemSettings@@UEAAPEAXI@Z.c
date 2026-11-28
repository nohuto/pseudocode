/*
 * XREFs of ??_GCPCSystemPartialPKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089460
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1800889B8 (--1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemPartialPKey *__fastcall SystemSettings::DataModel::CPCSystemPartialPKey::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemPartialPKey::~CPCSystemPartialPKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

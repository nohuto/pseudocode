/*
 * XREFs of ??_ECPITRSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801495B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180149158 (--1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRSingleton *__fastcall SystemSettings::DataModel::CPITRSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

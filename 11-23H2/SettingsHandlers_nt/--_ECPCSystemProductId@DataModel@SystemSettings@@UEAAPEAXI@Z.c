/*
 * XREFs of ??_ECPCSystemProductId@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800894E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ @ 0x180088AE0 (--1CPCSystemProductId@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProductId *__fastcall SystemSettings::DataModel::CPCSystemProductId::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemProductId *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProductId::~CPCSystemProductId(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

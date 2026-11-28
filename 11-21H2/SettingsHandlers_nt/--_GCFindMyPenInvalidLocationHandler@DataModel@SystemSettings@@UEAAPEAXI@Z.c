/*
 * XREFs of ??_GCFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A40E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A3BF0 (--1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *__fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::~CFindMyPenInvalidLocationHandler(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}

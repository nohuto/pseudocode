/*
 * XREFs of ??_GCUpdateKeyHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800870D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18008687C (--1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CUpdateKeyHeader *__fastcall SystemSettings::DataModel::CUpdateKeyHeader::`scalar deleting destructor'(
        SystemSettings::DataModel::CUpdateKeyHeader *this,
        char a2)
{
  SystemSettings::DataModel::CUpdateKeyHeader::~CUpdateKeyHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

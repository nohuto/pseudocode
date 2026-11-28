/*
 * XREFs of ??_GCUpdateKeyHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E8FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8748 (--1CUpdateKeyHeader@DataModel@SystemSettings@@UEAA@XZ.c)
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

/*
 * XREFs of ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801F6980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801F68BC (--1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

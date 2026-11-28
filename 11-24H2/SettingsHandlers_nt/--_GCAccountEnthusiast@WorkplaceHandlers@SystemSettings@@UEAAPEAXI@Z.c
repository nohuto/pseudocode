/*
 * XREFs of ??_GCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801F4EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x1801F4D48 (--1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CAccountEnthusiast *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiast::~CAccountEnthusiast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

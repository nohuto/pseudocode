/*
 * XREFs of ??_GCAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18016A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18016A0F4 (--1CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CAccountEnthusiast::~CAccountEnthusiast(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

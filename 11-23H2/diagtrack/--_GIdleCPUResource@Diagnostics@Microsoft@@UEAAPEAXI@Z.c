/*
 * XREFs of ??_GIdleCPUResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180221240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802211C4 (--1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IdleCPUResource *__fastcall Microsoft::Diagnostics::IdleCPUResource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IdleCPUResource *this,
        char a2)
{
  Microsoft::Diagnostics::IdleCPUResource::~IdleCPUResource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

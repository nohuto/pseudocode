/*
 * XREFs of ??_GIdleDiskResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180221620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x180221578 (--1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IdleDiskResource *__fastcall Microsoft::Diagnostics::IdleDiskResource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IdleDiskResource *this,
        char a2)
{
  Microsoft::Diagnostics::IdleDiskResource::~IdleDiskResource(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

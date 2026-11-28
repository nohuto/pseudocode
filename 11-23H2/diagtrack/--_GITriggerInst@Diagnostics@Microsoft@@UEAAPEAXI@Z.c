/*
 * XREFs of ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027B4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003B448 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

__int64 (__fastcall ****__fastcall Microsoft::Diagnostics::ITriggerInst::`scalar deleting destructor'(
        __int64 (__fastcall ****this)(),
        char a2))()
{
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

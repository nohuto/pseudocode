/*
 * XREFs of ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B4340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B3540 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SystemStateManager *__fastcall Microsoft::Diagnostics::SystemStateManager::`vector deleting destructor'(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}

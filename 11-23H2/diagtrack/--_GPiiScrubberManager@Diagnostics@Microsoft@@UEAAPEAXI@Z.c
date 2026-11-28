/*
 * XREFs of ??_GPiiScrubberManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AE0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802ADFB4 (--1PiiScrubberManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::PiiScrubberManager *__fastcall Microsoft::Diagnostics::PiiScrubberManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::PiiScrubberManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::PiiScrubberManager::~PiiScrubberManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}

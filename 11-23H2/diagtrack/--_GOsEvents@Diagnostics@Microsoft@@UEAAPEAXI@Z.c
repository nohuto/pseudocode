/*
 * XREFs of ??_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017C1FC (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::OsEvents::`scalar deleting destructor'(
        _TP_TIMER **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::OsEvents::~OsEvents(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}

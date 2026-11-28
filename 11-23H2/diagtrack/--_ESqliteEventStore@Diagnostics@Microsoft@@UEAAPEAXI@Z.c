/*
 * XREFs of ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180303AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803038D0 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SqlConnection **__fastcall Microsoft::Diagnostics::SqliteEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::SqlConnection **this,
        char a2)
{
  Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

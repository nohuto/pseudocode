/*
 * XREFs of ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023F710
 * Callers:
 *     <none>
 * Callees:
 *     ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x180167244 (--1WorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::WorkItem *__fastcall Microsoft::Diagnostics::WorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::WorkItem *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::WorkItem::~WorkItem(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

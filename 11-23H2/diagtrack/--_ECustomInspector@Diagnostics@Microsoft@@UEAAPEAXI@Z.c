/*
 * XREFs of ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803096F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180309604 (--1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CustomInspector *__fastcall Microsoft::Diagnostics::CustomInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::CustomInspector::~CustomInspector(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

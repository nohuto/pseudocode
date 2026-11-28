/*
 * XREFs of ??_EOrGroupInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18030B490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030B344 (--1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::OrGroupInspector *__fastcall Microsoft::Diagnostics::OrGroupInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::OrGroupInspector *this,
        char a2)
{
  Microsoft::Diagnostics::OrGroupInspector::~OrGroupInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

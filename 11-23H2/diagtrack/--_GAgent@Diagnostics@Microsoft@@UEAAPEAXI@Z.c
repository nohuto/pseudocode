/*
 * XREFs of ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DDC60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DD9D0 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::Agent::`scalar deleting destructor'(
        Microsoft::Diagnostics::Agent *this,
        char a2)
{
  Microsoft::Diagnostics::Agent::~Agent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

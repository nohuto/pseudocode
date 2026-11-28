/*
 * XREFs of ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802BF0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BF07C (--1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::AriaTenant::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::AriaTenant::~AriaTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

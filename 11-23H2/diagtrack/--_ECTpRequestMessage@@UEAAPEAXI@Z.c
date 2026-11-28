/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x18025D060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18025CE70 (--1CTpRequestMessage@@UEAA@XZ.c)
 */

void **__fastcall CTpRequestMessage::`vector deleting destructor'(void **this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

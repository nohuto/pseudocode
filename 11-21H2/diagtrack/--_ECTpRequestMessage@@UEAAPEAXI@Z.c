/*
 * XREFs of ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x18024A160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::`vector deleting destructor'(CTpRequestMessage *this, char a2)
{
  CTpRequestMessage::~CTpRequestMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

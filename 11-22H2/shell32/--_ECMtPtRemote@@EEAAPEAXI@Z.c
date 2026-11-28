/*
 * XREFs of ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x1805B17D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMtPtRemote@@EEAA@XZ @ 0x1805B16F0 (--1CMtPtRemote@@EEAA@XZ.c)
 */

CMtPtRemote *__fastcall CMtPtRemote::`vector deleting destructor'(CMtPtRemote *this, char a2)
{
  CMtPtRemote::~CMtPtRemote(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

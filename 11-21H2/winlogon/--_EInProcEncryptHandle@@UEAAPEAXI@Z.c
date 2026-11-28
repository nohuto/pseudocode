/*
 * XREFs of ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400986D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x14003BCFC (--3@YAXPEAX@Z.c)
 *     ??1InProcEncryptHandle@@UEAA@XZ @ 0x140098614 (--1InProcEncryptHandle@@UEAA@XZ.c)
 */

InProcEncryptHandle *__fastcall InProcEncryptHandle::`vector deleting destructor'(InProcEncryptHandle *this, char a2)
{
  InProcEncryptHandle::~InProcEncryptHandle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

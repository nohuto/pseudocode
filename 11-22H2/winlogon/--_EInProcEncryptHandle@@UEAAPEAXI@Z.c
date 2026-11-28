/*
 * XREFs of ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400AEE40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140042760 (--3@YAXPEAX@Z.c)
 *     ??1InProcEncryptHandle@@UEAA@XZ @ 0x1400AED8C (--1InProcEncryptHandle@@UEAA@XZ.c)
 */

InProcEncryptHandle *__fastcall InProcEncryptHandle::`vector deleting destructor'(InProcEncryptHandle *this, char a2)
{
  InProcEncryptHandle::~InProcEncryptHandle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400B0030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1400428F0 (--3@YAXPEAX@Z.c)
 *     ??1OutOfProcEncryptHandle@@UEAA@XZ @ 0x1400AFF80 (--1OutOfProcEncryptHandle@@UEAA@XZ.c)
 */

OutOfProcEncryptHandle *__fastcall OutOfProcEncryptHandle::`scalar deleting destructor'(
        OutOfProcEncryptHandle *this,
        char a2)
{
  OutOfProcEncryptHandle::~OutOfProcEncryptHandle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x1800172C4
 * Callers:
 *     GetSerializedAtomBytes @ 0x180017220 (GetSerializedAtomBytes.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x18014E278 (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::GetSerializedBytes(_RTL_SRWLOCK *this, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int Ptr_high; // eax
  unsigned int v7; // ebx
  _RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this + 3;
  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( *a3 >= Ptr_high )
  {
    v7 = 0;
    if ( Ptr_high )
      memcpy_0(a2, this[2].Ptr, HIDWORD(this->Ptr));
    *a3 = HIDWORD(this->Ptr);
  }
  else
  {
    *a3 = Ptr_high;
    v7 = -2147024774;
  }
  Common::AutoRtlReaderLock::~AutoRtlReaderLock((Common::AutoRtlReaderLock *)&v9);
  return v7;
}

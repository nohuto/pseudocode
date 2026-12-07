/*
 * XREFs of ?_Reset@CFolderTypeDescription@@AEAAXXZ
 * Callers:
 *     ??1CFolderTypeDescription@@AEAA@XZ
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ
 * Callees:
 *     DSA_DestroyCallback
 */

void __fastcall CFolderTypeDescription::_Reset(RTL_SRWLOCK *this)
{
  struct _DSA *Ptr; // rcx
  PVOID v3; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx

  AcquireSRWLockExclusive(this + 3);
  LOWORD(this[12].Ptr) = 0;
  Ptr = (struct _DSA *)this[148].Ptr;
  if ( Ptr )
  {
    DSA_DestroyCallback(Ptr, DSA_ClearTopViewEntry, 0LL);
    this[148].Ptr = 0LL;
  }
  CoTaskMemFree(this[143].Ptr);
  v3 = this[144].Ptr;
  this[143].Ptr = 0LL;
  CoTaskMemFree(v3);
  v4 = this[145].Ptr;
  this[144].Ptr = 0LL;
  CoTaskMemFree(v4);
  v5 = this[9].Ptr;
  this[145].Ptr = 0LL;
  CoTaskMemFree(v5);
  this[9].Ptr = 0LL;
  LODWORD(this[8].Ptr) = 0;
  LOBYTE(this[149].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 3);
}

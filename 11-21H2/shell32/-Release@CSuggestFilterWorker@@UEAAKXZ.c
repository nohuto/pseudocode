/*
 * XREFs of ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x1803A8740
 * Callers:
 *     ?Release@CSuggestFilterWorker@@W7EAAKXZ @ 0x18013F460 (-Release@CSuggestFilterWorker@@W7EAAKXZ.c)
 *     CSuggestFilterWorker_CreateInstance @ 0x1803AA5D0 (CSuggestFilterWorker_CreateInstance.c)
 * Callees:
 *     ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x1803A7D80 (--_GCSuggestFilterWorker@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::Release(CSuggestFilterWorker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CSuggestFilterWorker::`scalar deleting destructor'(this, 1);
  return v1;
}

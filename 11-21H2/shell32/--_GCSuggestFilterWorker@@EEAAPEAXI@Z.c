/*
 * XREFs of ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x1803A7D80
 * Callers:
 *     ??_ECSuggestFilterWorker@@G7EAAPEAXI@Z @ 0x18013F420 (--_ECSuggestFilterWorker@@G7EAAPEAXI@Z.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x1803A8740 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1803A7CB0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 */

CSuggestFilterWorker *__fastcall CSuggestFilterWorker::`scalar deleting destructor'(
        CSuggestFilterWorker *this,
        char a2)
{
  CSuggestFilterWorker::~CSuggestFilterWorker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

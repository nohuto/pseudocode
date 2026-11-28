/*
 * XREFs of ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x180429AB0
 * Callers:
 *     ??_ECSuggestFilterWorker@@G7EAAPEAXI@Z @ 0x180174730 (--_ECSuggestFilterWorker@@G7EAAPEAXI@Z.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x18042A3D0 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1804299E0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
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

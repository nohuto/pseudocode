/*
 * XREFs of ??_GCAutoFreeLibrary@RAII@@UEAAPEAXI@Z @ 0x1800EFC00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x1800F13F0 (-Release@CAutoFreeLibrary@RAII@@UEAAXXZ.c)
 */

RAII::CAutoFreeLibrary *__fastcall RAII::CAutoFreeLibrary::`scalar deleting destructor'(
        RAII::CAutoFreeLibrary *this,
        char a2)
{
  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

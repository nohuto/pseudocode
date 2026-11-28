/*
 * XREFs of ??1TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1CF0
 * Callers:
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x1800D18A8 (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800D1D64 (--1key_cache@TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 */

void __fastcall tip2::details::TipRegistryStorage::~TipRegistryStorage(tip2::details::TipRegistryStorage *this)
{
  HKEY v2; // rcx

  tip2::details::TipRegistryStorage::key_cache::~key_cache((tip2::details::TipRegistryStorage *)((char *)this + 16));
  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
    RegCloseKey(v2);
}

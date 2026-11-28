/*
 * XREFs of ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ @ 0x180430590
 * Callers:
 *     CCDBurnGlobalSettingsDialog_CreateInstance @ 0x180430AF0 (CCDBurnGlobalSettingsDialog_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::Release(CCDBurnGlobalSettingsDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCDBurnGlobalSettingsDialog::`vftable';
    operator delete(this);
  }
  return v1;
}

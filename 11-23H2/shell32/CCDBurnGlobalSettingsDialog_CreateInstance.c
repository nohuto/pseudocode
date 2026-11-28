/*
 * XREFs of CCDBurnGlobalSettingsDialog_CreateInstance @ 0x180430AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ @ 0x180430590 (-Release@CCDBurnGlobalSettingsDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCDBurnGlobalSettingsDialog *v6; // rax
  CCDBurnGlobalSettingsDialog *v7; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = (CCDBurnGlobalSettingsDialog *)operator new(0x28uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 2) = 0LL;
      *(_QWORD *)v6 = &CCDBurnGlobalSettingsDialog::`vftable';
      *((_DWORD *)v6 + 2) = 1;
      v5 = QISearch(v6, &stru_1806E14E8, a2, a3);
      CCDBurnGlobalSettingsDialog::Release(v7);
    }
  }
  return v5;
}

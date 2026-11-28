/*
 * XREFs of ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C1BC
 * Callers:
 *     ?CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C440 (-CreateInstance@CMVQueryEnumFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801B27D0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ??0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z @ 0x18041B704 (--0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CMVQueryEnumString_Create(const struct _tagpropertykey *a1, IID *riid, void **ppv)
{
  unsigned int v6; // ebx
  CMVQueryEnumString *v7; // rax
  CMVQueryEnumString *v8; // rax
  CMVQueryEnumString *v9; // rdi

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CMVQueryEnumString *)operator new(0x40uLL);
  if ( v7 )
  {
    v8 = CMVQueryEnumString::CMVQueryEnumString(v7, a1);
    v9 = v8;
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1806E11E0, riid, ppv);
      CEnumAny<IEnumUICommand,IUICommand *>::Release(v9);
    }
  }
  return v6;
}

/*
 * XREFs of ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CMVQueryEnumFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CMVQueryEnumFactory@@UEAAKXZ
 */

__int64 __fastcall CMVQueryEnumFactory_Create(const struct _tagpropertykey *a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  char *v6; // rax
  IUnknown *v7; // rbx
  DWORD pid; // eax

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (char *)operator new(0x28uLL);
  v7 = (IUnknown *)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CMVQueryEnumFactory::`vftable';
    *(GUID *)(v6 + 12) = a1->fmtid;
    pid = a1->pid;
    v7[4].lpVtbl = 0LL;
    HIDWORD(v7[3].lpVtbl) = pid;
    Interface = CMVQueryEnumFactory::QueryInterface(v7, &GUID_00000001_0000_0000_c000_000000000046, a3);
    CMVQueryEnumFactory::Release((CMVQueryEnumFactory *)v7);
  }
  return Interface;
}

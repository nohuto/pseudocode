/*
 * XREFs of QISearch @ 0x18004B1D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall QISearch(void *that, LPCQITAB pqit, const IID *const riid, void **ppv)
{
  const IID *v5; // r10
  const QITAB *v6; // r9
  const IID *piid; // rax
  HRESULT result; // eax
  char *v9; // rbx

  v5 = riid;
  v6 = pqit;
  if ( !ppv )
    return -2147467261;
  piid = pqit->piid;
  if ( pqit->piid )
  {
    riid = (const IID *const)riid->Data1;
    while ( (_DWORD)riid != piid->Data1
         || *(_DWORD *)&v5->Data2 != *(_DWORD *)&piid->Data2
         || *(_DWORD *)v5->Data4 != *(_DWORD *)piid->Data4
         || *(_DWORD *)&v5->Data4[4] != *(_DWORD *)&piid->Data4[4] )
    {
      piid = pqit[1].piid;
      ++pqit;
      if ( !piid )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( v5->Data1
      || *(_DWORD *)&v5->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)v5->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      || *(_DWORD *)&v5->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *ppv = 0LL;
      return -2147467262;
    }
    pqit = v6;
  }
  v9 = (char *)that + pqit->dwOffset;
  (*(void (__fastcall **)(char *, LPCQITAB, const IID *const, const QITAB *))(*(_QWORD *)v9 + 8LL))(v9, pqit, riid, v6);
  result = 0;
  *ppv = v9;
  return result;
}

/*
 * XREFs of QISearch @ 0x1800973F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall QISearch(void *that, LPCQITAB pqit, const IID *const riid, void **ppv)
{
  const QITAB *v5; // r10
  const IID *piid; // rax
  unsigned int Data1; // ecx
  char *v9; // rbx

  v5 = pqit;
  if ( !ppv )
    return -2147467261;
  while ( 1 )
  {
    piid = pqit->piid;
    Data1 = riid->Data1;
    if ( !pqit->piid )
      break;
    if ( Data1 == piid->Data1
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&piid->Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)piid->Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&piid->Data4[4] )
    {
      goto LABEL_7;
    }
    ++pqit;
  }
  if ( !Data1
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    pqit = v5;
LABEL_7:
    v9 = (char *)that + pqit->dwOffset;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    *ppv = v9;
    return 0;
  }
  *ppv = 0LL;
  return -2147467262;
}

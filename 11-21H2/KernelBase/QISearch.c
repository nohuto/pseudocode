/*
 * XREFs of QISearch @ 0x180059A50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall QISearch(void *that, LPCQITAB pqit, const IID *const riid, void **ppv)
{
  const IID *piid; // rax
  LPCQITAB v7; // r8
  char *v9; // rbx

  if ( !ppv )
    return -2147467261;
  piid = pqit->piid;
  v7 = pqit;
  if ( pqit->piid )
  {
    while ( riid->Data1 != piid->Data1
         || *(_DWORD *)&riid->Data2 != *(_DWORD *)&piid->Data2
         || *(_DWORD *)riid->Data4 != *(_DWORD *)piid->Data4
         || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&piid->Data4[4] )
    {
      piid = v7[1].piid;
      ++v7;
      if ( !piid )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( riid->Data1
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *ppv = 0LL;
      return -2147467262;
    }
    v7 = pqit;
  }
  v9 = (char *)that + v7->dwOffset;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
  *ppv = v9;
  return 0;
}

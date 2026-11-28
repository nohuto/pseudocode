/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180062210
 * Callers:
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ @ 0x180173D60 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x180173D80 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x180173DA0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x180173DC0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x180173DE0 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ @ 0x180173E00 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ @ 0x180173E20 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::Release(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 == 0x7FFFFFFF )
  {
    return 2147483646;
  }
  else
  {
    v2 = v1 - 1;
    *(_DWORD *)(a1 + 64) = v2;
    if ( !v2 )
    {
      _InterlockedAdd(&dword_180827B18, 1u);
      if ( a1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 40LL))(a1 + 48);
      _InterlockedDecrement(&dword_180827B18);
    }
  }
  return v2;
}

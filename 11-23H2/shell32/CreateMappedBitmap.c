/*
 * XREFs of CreateMappedBitmap @ 0x18068B624
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180290630 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180497078 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  HBITMAP result; // rax
  HINSTANCE v7; // rsi

  result = (HBITMAP)qword_180824D58;
  v7 = g_hinst;
  if ( qword_180824D58 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D58, (const CHAR *)8);
    result = (HBITMAP)qword_180824D58;
  }
  if ( result )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, _QWORD, _DWORD))result)(
                      v7,
                      idBitmap,
                      wFlags,
                      0LL,
                      0);
  return result;
}

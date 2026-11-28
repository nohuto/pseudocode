/*
 * XREFs of CreateMappedBitmap @ 0x1805DE6F0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18024E614 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180411B48 (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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

  result = (HBITMAP)qword_180755D20;
  v7 = g_hinst;
  if ( qword_180755D20 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D20, (const CHAR *)8);
    result = (HBITMAP)qword_180755D20;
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

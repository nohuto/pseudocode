/*
 * XREFs of ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x1804826C8
 * Callers:
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180481060 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@Z @ 0x180481210 (-FindTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITravelEntry@@@.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1804822C0 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18005AEB4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1801C5D10 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::_FindEntryByPidl(
        CTravelLog *this,
        struct IUnknown *a2,
        const ITEMIDLIST *a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rbx
  BOOL v8; // edi
  const ITEMIDLIST *v9; // rbp

  v4 = *((_QWORD *)this + 7);
  v8 = 1;
  while ( 1 )
  {
    if ( !v4 )
    {
      *a4 = 0LL;
      return 2147500037LL;
    }
    if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v8) )
    {
      v9 = *(const ITEMIDLIST **)(v4 + 56);
      if ( ILIsEqual(a3, v9) )
      {
        if ( ILIsHiddenEqual((__int64)a3, (__int64)v9, -1) )
          break;
      }
    }
    v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
    v4 = *(_QWORD *)(v4 + 128);
  }
  *a4 = (struct CTravelEntry *)v4;
  return 0LL;
}

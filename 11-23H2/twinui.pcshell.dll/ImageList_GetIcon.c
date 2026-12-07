/*
 * XREFs of ImageList_GetIcon
 * Callers:
 *     ?GetIconFromBitmap@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAPEAUHICON__@@PEAUHBITMAP__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

HICON __stdcall ImageList_GetIcon(HIMAGELIST himl, int i, UINT flags)
{
  HICON result; // rax

  result = (HICON)qword_18098C440;
  if ( qword_18098C440 == -1 )
  {
    GetProcFromComCtl32(&qword_18098C440, "ImageList_GetIcon");
    result = (HICON)qword_18098C440;
  }
  if ( result )
  {
    return (HICON)((__int64 (__fastcall *)(HIMAGELIST, _QWORD, _QWORD))result)(himl, 0LL, 0LL);
  }
  return result;
}

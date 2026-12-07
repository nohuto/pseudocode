/*
 * XREFs of _GetProcFromComCtl32
 * Callers:
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     DefSubclassProc
 *     HIMAGELIST_QueryInterface
 *     ImageList_Add
 *     ImageList_Create
 *     ImageList_Destroy
 *     ImageList_GetIcon
 *     ImageList_ReplaceIcon
 *     PremultiplyAlphaChannel
 *     SetWindowSubclass
 * Callees:
 *     DelayLoadCC
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // rbx
  HMODULE v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}

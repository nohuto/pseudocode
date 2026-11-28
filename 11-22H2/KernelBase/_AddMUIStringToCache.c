/*
 * XREFs of _AddMUIStringToCache @ 0x1800AB750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800836E0 @ 0x1800836E0 (sub_1800836E0.c)
 */

NTSTATUS __fastcall AddMUIStringToCache(char *a1, const WCHAR *a2, void *a3, int a4)
{
  NTSTATUS result; // eax

  result = (_DWORD)a1 - 1;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( a2 )
      return sub_1800836E0(a1, a2, a3, 2 * a4);
  }
  return result;
}

/*
 * XREFs of sub_180005850 @ 0x180005850
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall sub_180005850(const wchar_t *a1)
{
  wchar_t *v2; // rax

  if ( !a1 )
    return 0LL;
  v2 = wcsstr(a1, L":\\Users\\");
  if ( v2 )
    return wcsstr(v2 + 8, L"\\");
  else
    return (wchar_t *)a1;
}

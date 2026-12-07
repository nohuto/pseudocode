/*
 * XREFs of VfZwReplaceKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwShouldCheck
 */

__int64 __fastcall VfZwReplaceKey_Entry(ULONG_PTR *a1)
{
  __int64 result; // rax

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    ViZwCheckObjectAttributes(a1[3], *a1);
    return ViZwCheckObjectAttributes(a1[1], *a1);
  }
  return result;
}

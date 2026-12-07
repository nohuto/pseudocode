/*
 * XREFs of GreMarkUndeletableBrush
 * Callers:
 *     SetSysColor
 * Callees:
 *     HmgMarkUndeletable
 */

__int64 __fastcall GreMarkUndeletableBrush(struct HOBJ__ *a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    return HmgMarkUndeletable(a1, 16);
  }
  return result;
}

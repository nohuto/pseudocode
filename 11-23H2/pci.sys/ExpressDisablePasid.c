/*
 * XREFs of ExpressDisablePasid
 * Callers:
 *     ExpressDisableSvm
 *     ExpressEnableSvm
 * Callees:
 *     ExpressSetPasidControl
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0, a3, a4);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  }
  return result;
}

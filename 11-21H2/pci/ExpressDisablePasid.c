/*
 * XREFs of ExpressDisablePasid @ 0x1C0025354
 * Callers:
 *     ExpressDisableSvm @ 0x1C0025494 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0025620 (ExpressEnableSvm.c)
 * Callees:
 *     ExpressSetPasidControl @ 0x1C00259BC (ExpressSetPasidControl.c)
 */

__int64 __fastcall ExpressDisablePasid(ULONG_PTR BugCheckParameter1)
{
  __int64 result; // rax

  result = ExpressSetPasidControl(BugCheckParameter1, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}

/*
 * XREFs of ?xxxMKButtonClick@@YAHG@Z
 * Callers:
 *     ?xxxMKButtonDoubleClick@@YAHG@Z
 * Callees:
 *     ?xxxMKButtonSetState@@YAHG@Z
 */

__int64 __fastcall xxxMKButtonClick()
{
  if ( (gdwPUDFlags & 0x2000) == 0 )
  {
    xxxMKButtonSetState(1);
    xxxMKButtonSetState(0);
    xxxMKButtonSetState(1);
  }
  return 0LL;
}

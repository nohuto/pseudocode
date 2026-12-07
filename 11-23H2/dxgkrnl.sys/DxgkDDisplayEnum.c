/*
 * XREFs of DxgkDDisplayEnum
 * Callers:
 *     <none>
 * Callees:
 *     DxgkDDisplayEnumInternal
 */

__int64 __fastcall DxgkDDisplayEnum(ULONG64 a1)
{
  return DxgkDDisplayEnumInternal(a1, 1);
}

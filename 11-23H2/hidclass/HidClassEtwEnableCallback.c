/*
 * XREFs of HidClassEtwEnableCallback @ 0x1C0010E48
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0017EC0 (McGenControlCallbackV2.c)
 * Callees:
 *     HidpWppRundown @ 0x1C00112E8 (HidpWppRundown.c)
 *     HidpEtwRundown @ 0x1C001B2A0 (HidpEtwRundown.c)
 */

__int64 __fastcall HidClassEtwEnableCallback(__int64 a1, int a2)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = a2 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return result;
    HidpWppRundown();
    LOBYTE(v3) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  return HidpEtwRundown(v3);
}

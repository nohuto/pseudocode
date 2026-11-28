/*
 * XREFs of QueryOptionalDelayLoadedAPI @ 0x180177470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall QueryOptionalDelayLoadedAPI(void *a1, const CHAR *a2, const CHAR *a3, ULONG a4)
{
  NTSTATUS OptionalDelayLoadedAPI; // eax
  NTSTATUS v6; // ecx

  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    v6 = -1073740782;
  }
  else
  {
    OptionalDelayLoadedAPI = LdrQueryOptionalDelayLoadedAPI(a1, a2, a3, a4);
    if ( OptionalDelayLoadedAPI >= 0 )
      return 1LL;
    v6 = OptionalDelayLoadedAPI;
  }
  sub_18002BF60(v6);
  return 0LL;
}

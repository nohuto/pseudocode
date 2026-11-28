/*
 * XREFs of TipInitialize @ 0x180034358
 * Callers:
 *     KernelBaseDllInitialize @ 0x180033AE0 (KernelBaseDllInitialize.c)
 * Callees:
 *     TipInitializeGlobals @ 0x180034380 (TipInitializeGlobals.c)
 */

__int64 __fastcall TipInitialize(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
    return TipInitializeGlobals(v1);
  }
  if ( !a1 )
  {
    v1 = 1LL;
    return TipInitializeGlobals(v1);
  }
  return result;
}

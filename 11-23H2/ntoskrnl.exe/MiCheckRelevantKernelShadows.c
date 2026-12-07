/*
 * XREFs of MiCheckRelevantKernelShadows
 * Callers:
 *     MiCheckProcessShadow
 * Callees:
 *     KeQueryKvaShadowRegion
 *     MiCheckKernelShadow
 */

unsigned __int64 __fastcall MiCheckRelevantKernelShadows(char a1)
{
  unsigned __int64 v1; // rdi
  __int64 i; // rbx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 *v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  v1 = 0xFFFFFFFFLL;
  for ( i = 0LL; (unsigned int)KeQueryKvaShadowRegion(i, &v6, (unsigned __int64 *)&v5); ++i )
  {
    v1 = MiCheckKernelShadow(a1, (unsigned __int64)v6, v5);
    if ( v1 != 0xFFFFFFFF )
    {
      break;
    }
  }
  return v1;
}

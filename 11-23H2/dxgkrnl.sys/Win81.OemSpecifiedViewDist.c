/*
 * XREFs of ?OemSpecifiedViewDist@Win81@@YAIQEAX@Z
 * Callers:
 *     ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 * Callees:
 *     DpiReadPnpRegistryValue
 */

__int64 __fastcall Win81::OemSpecifiedViewDist(Win81 *this, void *const a2)
{
  __int64 v2; // rcx
  _DWORD *v3; // rax
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 27);
  v5 = 0;
  if ( (int)DpiReadPnpRegistryValue(v2, L"ViewDistanceOverride", (char *)&v5, 4u, 2) < 0 )
  {
    return 0LL;
  }
  v3 = &unk_1C00EC660;
  while ( v5 != *v3 )
  {
    if ( ++v3 == (_DWORD *)&unk_1C00EC678 )
    {
      return 0LL;
    }
  }
  return v5;
}

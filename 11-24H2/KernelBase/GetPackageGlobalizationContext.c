/*
 * XREFs of GetPackageGlobalizationContext @ 0x18014FC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageGlobalizationContext(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx

  v4 = 0;
  if ( !a1 || !a4 )
    return 87LL;
  if ( a2 < *(_DWORD *)(a1 + 168) && (v5 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8LL * a2)) != 0 )
    *a4 = v5;
  else
    return 1168;
  return v4;
}

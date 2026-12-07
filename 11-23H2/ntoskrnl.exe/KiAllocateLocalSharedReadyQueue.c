/*
 * XREFs of KiAllocateLocalSharedReadyQueue
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool3
 */

__int64 __fastcall KiAllocateLocalSharedReadyQueue(__int64 a1)
{
  __int64 v1; // rax
  int v3; // edx
  PVOID v4; // rcx
  __int64 result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 192);
  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  v3 = *(unsigned __int16 *)(v1 + 138);
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  ExtendedParameters.PreferredNode = v3 | 0x80000000;
  v4 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x698uLL, 'QSiK', &ExtendedParameters, 1u);
  result = 0LL;
  if ( !v4 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(a1 + 35968) = v4;
  return result;
}

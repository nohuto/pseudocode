/*
 * XREFs of KiAllocateSchedulerSubNode
 * Callers:
 *     KiAllocateProcessorNumber
 * Callees:
 *     ExAllocatePool3
 *     KiInitializeSchedulerSubNode
 */

_WORD *__fastcall KiAllocateSchedulerSubNode(_WORD *a1)
{
  char v1; // si
  _WORD *v3; // rax
  _WORD *v4; // rbx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v1 = KiHgsPlusConfiguration;
  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  ExtendedParameters.PreferredNode = (unsigned __int16)a1[1];
  v3 = ExAllocatePool3(
         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
         336LL * (unsigned __int8)KiHgsPlusConfiguration + 384,
         'nSiK',
         &ExtendedParameters,
         1u);
  v4 = v3;
  if ( v3 )
  {
    KiInitializeSchedulerSubNode(v3, a1);
    *((_BYTE *)v4 + 185) = v1;
    *((_QWORD *)v4 + 24) = v4 + 192;
  }
  return v4;
}

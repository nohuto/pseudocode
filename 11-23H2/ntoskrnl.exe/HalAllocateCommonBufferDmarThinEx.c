/*
 * XREFs of HalAllocateCommonBufferDmarThinEx
 * Callers:
 *     HalAllocateCommonBufferDmarThin
 * Callees:
 *     HalpAllocateCommonBufferDmarThin
 */

__int64 __fastcall HalAllocateCommonBufferDmarThinEx(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4,
        char a5,
        MM_NODE_NUMBER_ZERO_BASED IdealNode)
{
  __int64 v6; // rbx
  MEMORY_CACHING_TYPE *v8; // r9
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v11 = 0;
  v10 = 0LL;
  if ( a5 && *(_BYTE *)(a1 + 445) )
  {
    v11 = 1;
    v8 = (MEMORY_CACHING_TYPE *)&v11;
  }
  else
  {
    v8 = 0LL;
  }
  if ( (int)HalpAllocateCommonBufferDmarThin(
              *(__int64 **)(a1 + 512),
              0LL,
              a2,
              a3,
              0,
              v8,
              IdealNode,
              a4,
              (_RTL_BALANCED_NODE **)&v10) >= 0 )
  {
    return v10;
  }
  *a4 = 0LL;
  return v6;
}

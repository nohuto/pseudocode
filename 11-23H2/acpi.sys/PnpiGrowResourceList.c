/*
 * XREFs of PnpiGrowResourceList
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     ACPIInternalGrowBuffer
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_dL
 */

__int64 __fastcall PnpiGrowResourceList(const void **a1, int *a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  int v8; // esi
  __int64 result; // rax
  PVOID Pool2; // rax
  int v11; // [rsp+20h] [rbp-38h]

  if ( *a1 && (v5 = *a2) != 0 )
  {
    v6 = 8 * v5;
    v7 = 8 * v5 + 64;
    v8 = v5 + 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x20u, v11);
    }
    result = ACPIInternalGrowBuffer(a1, v6, v7);
    if ( (int)result < 0 )
    {
      v8 = 0;
    }
  }
  else
  {
    v8 = 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x1Fu, v11);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'RpcA');
    *a1 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    result = 0LL;
  }
  *a2 = v8;
  return result;
}

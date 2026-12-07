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
  int v3; // ebx
  int v6; // eax
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  int v9; // r15d
  __int64 result; // rax
  PVOID Pool2; // rax
  int v12; // [rsp+20h] [rbp-38h]

  v3 = 0;
  if ( *a1 && (v6 = *a2) != 0 )
  {
    v7 = 8 * v6;
    v8 = 8 * v6 + 64;
    v9 = v6 + 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(WPP_GLOBAL_Control->AutoLogContext, 4u, a3, 0x20u, v12);
    }
    result = ACPIInternalGrowBuffer(a1, v7, v8);
    if ( (int)result >= 0 )
    {
      v3 = v9;
    }
    *a2 = v3;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dL(WPP_GLOBAL_Control->AutoLogContext, 4u, 0xEu, 0x1Fu, v12);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'RpcA');
    *a1 = Pool2;
    if ( Pool2 )
    {
      *a2 = 8;
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

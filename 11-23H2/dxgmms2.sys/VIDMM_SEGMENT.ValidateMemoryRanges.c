/*
 * XREFs of ?ValidateMemoryRanges@VIDMM_SEGMENT@@QEAAJIPEAU_DXGK_MEMORYRANGE@@AEA_K@Z
 * Callers:
 *     ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 *     ?UnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::ValidateMemoryRanges(
        VIDMM_SEGMENT *this,
        unsigned int a2,
        struct _DXGK_MEMORYRANGE *a3,
        unsigned __int64 *a4)
{
  unsigned int v4; // r11d
  UINT64 *i; // r10
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  UINT64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v15; // rbx
  __int64 v16; // r8
  UINT64 SizeInBytes; // rcx

  v4 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  for ( i = &a3->SizeInBytes; ; i += 2 )
  {
    v9 = *(i - 1);
    v10 = *((_QWORD *)this + 8);
    if ( v9 >= v10 )
    {
      break;
    }
    v11 = *i;
    v12 = v9 + *i;
    if ( v12 > v10 )
    {
      break;
    }
    v13 = *((_QWORD *)this + 6);
    if ( v9 < v13 )
    {
      if ( v12 >= v13 )
      {
        v11 = v13 - v9;
        *i = v13 - v9;
      }
      if ( !v11 || v11 >= *((_QWORD *)this + 6) - *((_QWORD *)this + 9) )
      {
        v15 = v4;
        WdLogSingleEntry3(1LL, a3[v4].SizeInBytes, -1073741811LL, 756LL);
        SizeInBytes = a3[v15].SizeInBytes;
        goto LABEL_15;
      }
      *a4 += v11;
    }
    if ( ++v4 >= a2 )
    {
      return 0LL;
    }
  }
  WdLogSingleEntry4(1LL, v9, a3[v4].SizeInBytes, -1073741811LL, 733LL);
LABEL_15:
  DxgkLogInternalTriageEvent(SizeInBytes, 0x40000LL, v16);
  return 3221225485LL;
}

/*
 * XREFs of CcRegisterExternalCache
 * Callers:
 *     <none>
 * Callees:
 *     CcAddExternalCacheInternal
 *     CcAddExternalCacheToVolume
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 */

__int64 __fastcall CcRegisterExternalCache(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax
  void *v5; // rbx
  bool v6; // zf
  int v7; // edi

  if ( !CcInitializationComplete )
  {
    KeBugCheckEx(0x34u, 0x1E6CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x40uLL, 'CEcC');
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    v6 = CcEnablePerVolumeLazyWriter == 0;
    *PoolWithTag = a1;
    if ( v6 )
    {
      CcAddExternalCacheInternal((__int64)PoolWithTag, (__int64)&CcExternalCacheList);
      v7 = 0;
    }
    else
    {
      v7 = CcAddExternalCacheToVolume((__int64)PoolWithTag);
      if ( v7 < 0 )
      {
        ExFreePoolWithTag(v5, 'CEcC');
        return (unsigned int)v7;
      }
    }
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v7;
}

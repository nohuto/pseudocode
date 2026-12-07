/*
 * XREFs of ?ndisBindBuilderInitialize@@YAJXZ
 * Callers:
 *     ?ndisBindInitialize@@YAJXZ
 * Callees:
 *     ??0NdisBindBuilderGlobal@@QEAA@XZ
 *     ?ndisBindBuilderCleanup@@YAXXZ
 *     memset
 *     ndisBindBuilderLoadSettings
 *     ndisEnsureBindingInfoLoaded
 */

__int64 ndisBindBuilderInitialize(void)
{
  NdisBindBuilderGlobal *PoolWithTag; // rax
  NdisBindBuilderGlobal *v1; // rbx
  void *v2; // rcx
  unsigned int Settings; // ebx

  PoolWithTag = (NdisBindBuilderGlobal *)ExAllocatePoolWithTag(PagedPool, 0x68uLL, 'GBDN');
  v1 = PoolWithTag;
  if ( !PoolWithTag )
  {
    qword_1C00F5730 = 0LL;
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x68uLL);
  qword_1C00F5730 = NdisBindBuilderGlobal::NdisBindBuilderGlobal(v1);
  if ( !qword_1C00F5730 )
  {
    return 3221225626LL;
  }
  Settings = ndisBindBuilderLoadSettings(v2);
  if ( !Settings )
  {
    if ( !*((_BYTE *)qword_1C00F5730 + 97) )
    {
      return 0LL;
    }
    Settings = ndisEnsureBindingInfoLoaded();
    if ( !Settings )
    {
      return 0LL;
    }
  }
  ndisBindBuilderCleanup();
  return Settings;
}

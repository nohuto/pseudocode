/*
 * XREFs of ?RemoveAll@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@QEAA@XZ
 *     ??1CConstraintModelResourceManager@@UEAA@XZ
 *     ?FreeNode@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?ReacquirePhoneCallResource@CConstraintModelResourceManager@@UEAAJHPEA_K@Z
 *     ?ReleaseAllResources@CConstraintModelResourceManager@@AEAAXXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@UResourceHandleInfo@@V?$CElementTraits@UResourceHandleInfo@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::RemoveAll(
        _RTL_CRITICAL_SECTION *a1)
{
  PRTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rdx
  ATL::CAtlPlex **LockSemaphore; // rcx

  while ( a1->OwningThread )
  {
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG *)a1->DebugInfo;
    if ( !a1->DebugInfo )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    a1->DebugInfo = *DebugInfo;
    ATL::CAtlList<ResourceHandleInfo,ATL::CElementTraits<ResourceHandleInfo>>::FreeNode((__int64)a1, DebugInfo);
  }
  a1->DebugInfo = 0LL;
  *(_QWORD *)&a1->LockCount = 0LL;
  a1->SpinCount = 0LL;
  LockSemaphore = (ATL::CAtlPlex **)a1->LockSemaphore;
  if ( LockSemaphore )
  {
    ATL::CAtlPlex::FreeDataChain(LockSemaphore);
    a1->LockSemaphore = 0LL;
  }
}

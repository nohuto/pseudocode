/*
 * XREFs of ?RemoveAll@?$CAtlList@V?$CAutoPtr@VWorkItemBase@@@ATL@@V?$CAutoPtrElementTraits@VWorkItemBase@@@2@@ATL@@QEAAXXZ
 * Callers:
 *     ??1?$CAutoPtrList@VWorkItemBase@@@ATL@@QEAA@XZ
 *     ??1AudioDeviceMgr@@MEAA@XZ
 *     ?FreeNode@?$CAtlList@V?$CAutoPtr@VWorkItemBase@@@ATL@@V?$CAutoPtrElementTraits@VWorkItemBase@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?Shutdown@AudioDeviceMgr@@UEAAXXZ
 *     ?WorkItemThreadProc@AudioDeviceMgr@@AEAAXXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@V?$CAutoPtr@VWorkItemBase@@@ATL@@V?$CAutoPtrElementTraits@VWorkItemBase@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<ATL::CAutoPtr<WorkItemBase>,ATL::CAutoPtrElementTraits<WorkItemBase>>::RemoveAll(
        __int64 *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  __int64 *v4; // rdx

  while ( a1[2] )
  {
    v4 = (__int64 *)*a1;
    if ( !*a1 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    *a1 = *v4;
    ATL::CAtlList<ATL::CAutoPtr<WorkItemBase>,ATL::CAutoPtrElementTraits<WorkItemBase>>::FreeNode((__int64)a1, v4);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[4] = 0LL;
  v2 = (_QWORD *)a1[3];
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      free(v2);
      v2 = v3;
    }
    while ( v3 );
    a1[3] = 0LL;
  }
}

/*
 * XREFs of ??1CEnumThread@@EEAA@XZ @ 0x18057A004
 * Callers:
 *     ??_GCEnumThread@@EEAAPEAXI@Z @ 0x18057A2B0 (--_GCEnumThread@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z @ 0x1801C2D4C (--$SafeRelease@UIServiceProvider@@@@YAXPEAPEAUIServiceProvider@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x18034FE18 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z @ 0x1803DECF8 (--$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z.c)
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z @ 0x180579458 (--$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18057DAD0 (-Release@CEnumLock@@QEAAJXZ.c)
 */

void __fastcall CEnumThread::~CEnumThread(CEnumThread *this)
{
  CEnumLock *v2; // rcx

  *(_QWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 10) = &CEnumThread::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IServiceProvider>((__int64 *)this + 16);
  SafeRelease<IItemSetOperationCallback>((__int64 *)this + 18);
  SafeRelease<IViewStateInfo>((__int64 *)this + 20);
  SafeRelease<IItemFilter>((__int64 *)this + 21);
  v2 = (CEnumLock *)*((_QWORD *)this + 17);
  if ( v2 )
    CEnumLock::Release(v2);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 14);
  CRunnableTask::~CRunnableTask(this);
}

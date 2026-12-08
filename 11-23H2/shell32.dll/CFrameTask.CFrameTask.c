/*
 * XREFs of ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z
 *     ??0IPropertyStore@@QEAA@XZ
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
CFrameTask *__fastcall CFrameTask::CFrameTask(CFrameTask *this, struct IStream *a2, IUnknown *a3)
{
  __int64 *v6; // rbx
  struct IStream *v8; // [rsp+50h] [rbp+8h] BYREF
  struct _GUID v9; // [rsp+58h] [rbp+10h] BYREF

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 1);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 2);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 3);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 4);
  *((_QWORD *)this + 5) = 1LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)this = &CFrameTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  IUnknown_Set((IUnknown **)this + 9, a3);
  v8 = a2;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)this + 80,
                     &v9);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v6);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
    v6,
    (__int64 *)&v8);
  return this;
}

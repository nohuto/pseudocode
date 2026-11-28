/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18043CEE8
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18043D6E0 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800A5D58 (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x18043CA48 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ConnectToTaskScheduler @ 0x18043D904 (ConnectToTaskScheduler.c)
 */

__int64 __fastcall RunTaskSchedulerTask(struct IRegisteredTask *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // rdx
  int v3; // ebx
  int TaskSchedulerTask; // eax
  struct IRegisteredTaskVtbl *lpVtbl; // rax
  VARIANTARG pvarg; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  IRecordInfo *pRecInfo; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IRegisteredTask *v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF
  struct ITaskService *v13; // [rsp+90h] [rbp+30h] BYREF

  v11 = a1;
  v13 = 0LL;
  v1 = ConnectToTaskScheduler(&v13);
  v3 = v1;
  if ( v1 >= 0 )
  {
    v11 = 0LL;
    TaskSchedulerTask = GetTaskSchedulerTask(v13, v2, &v11);
    v3 = TaskSchedulerTask;
    if ( TaskSchedulerTask >= 0 )
    {
      pRecInfo = pvarg.pRecInfo;
      lpVtbl = v11->lpVtbl;
      pvarg.vt = 0;
      v12 = 0LL;
      v8 = *(_OWORD *)&pvarg.vt;
      v3 = ((__int64 (__fastcall *)(struct IRegisteredTask *, __int128 *, __int64 *))lpVtbl->Run)(v11, &v8, &v12);
      VariantClear(&pvarg);
      if ( v3 >= 0 )
      {
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
        ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v11);
        v3 = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v3);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (int)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)TaskSchedulerTask);
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (int)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v1);
  }
LABEL_9:
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v13);
  return (unsigned int)v3;
}

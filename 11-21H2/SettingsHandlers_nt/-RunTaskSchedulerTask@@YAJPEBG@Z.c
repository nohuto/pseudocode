/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801D9678
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1801D9F48 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x180010373 (CoCreateInstance_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x1801D8FE0 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RunTaskSchedulerTask(const unsigned __int16 *a1)
{
  HRESULT Instance_0; // eax
  unsigned int v2; // edi
  struct ITaskServiceVtbl *lpVtbl; // rax
  int v4; // eax
  struct ITaskService *v6; // rdi
  struct ITaskService *v7; // rsi
  const unsigned __int16 *v8; // rdx
  int TaskSchedulerTask; // eax
  void (*Release)(void); // rax
  struct IRegisteredTaskVtbl *v11; // rax
  VARIANTARG pvarg; // [rsp+30h] [rbp-59h] BYREF
  VARIANTARG v13; // [rsp+50h] [rbp-39h] BYREF
  VARIANTARG v14; // [rsp+70h] [rbp-19h] BYREF
  VARIANTARG v15; // [rsp+90h] [rbp+7h] BYREF
  VARIANTARG v16; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct ITaskService *ppv; // [rsp+F0h] [rbp+67h] BYREF
  struct IRegisteredTask *v19; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+100h] [rbp+77h] BYREF

  pvarg.vt = 0;
  ppv = 0LL;
  Instance_0 = CoCreateInstance_0(
                 &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
                 0LL,
                 1u,
                 &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
                 (LPVOID *)&ppv);
  v2 = Instance_0;
  if ( Instance_0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)Instance_0);
    if ( ppv )
      ((void (__fastcall *)(struct ITaskService *))ppv->lpVtbl->Release)(ppv);
LABEL_7:
    VariantClear(&pvarg);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)v2);
    return v2;
  }
  v14 = pvarg;
  lpVtbl = ppv->lpVtbl;
  v15 = pvarg;
  v16 = pvarg;
  v13 = pvarg;
  v4 = ((__int64 (__fastcall *)(struct ITaskService *, VARIANTARG *, VARIANTARG *, VARIANTARG *, VARIANTARG *))lpVtbl->Connect)(
         ppv,
         &v13,
         &v16,
         &v15,
         &v14);
  v2 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v4);
    if ( ppv )
      ((void (__fastcall *)(struct ITaskService *))ppv->lpVtbl->Release)(ppv);
    goto LABEL_7;
  }
  v6 = ppv;
  if ( ppv )
  {
    ((void (__fastcall *)(struct ITaskService *))ppv->lpVtbl->AddRef)(ppv);
    v7 = v6;
    v6 = ppv;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v6 )
    ((void (__fastcall *)(struct ITaskService *))v6->lpVtbl->Release)(v6);
  VariantClear(&pvarg);
  v19 = 0LL;
  TaskSchedulerTask = GetTaskSchedulerTask(v7, v8, &v19);
  v2 = TaskSchedulerTask;
  if ( TaskSchedulerTask < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)TaskSchedulerTask);
    if ( !v19 )
      goto LABEL_18;
    Release = (void (*)(void))v19->lpVtbl->Release;
LABEL_17:
    Release();
LABEL_18:
    if ( v7 )
      ((void (__fastcall *)(struct ITaskService *))v7->lpVtbl->Release)(v7);
    return v2;
  }
  v13.pRecInfo = pvarg.pRecInfo;
  v11 = v19->lpVtbl;
  pvarg.vt = 0;
  v20 = 0LL;
  *(_OWORD *)&v13.vt = *(_OWORD *)&pvarg.vt;
  v2 = ((__int64 (__fastcall *)(struct IRegisteredTask *, VARIANTARG *, __int64 *))v11->Run)(v19, &v13, &v20);
  VariantClear(&pvarg);
  if ( (v2 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)v2);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( !v19 )
      goto LABEL_18;
    Release = (void (*)(void))v19->lpVtbl->Release;
    goto LABEL_17;
  }
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v19 )
    ((void (__fastcall *)(struct IRegisteredTask *))v19->lpVtbl->Release)(v19);
  if ( v7 )
    ((void (__fastcall *)(struct ITaskService *))v7->lpVtbl->Release)(v7);
  return 0LL;
}

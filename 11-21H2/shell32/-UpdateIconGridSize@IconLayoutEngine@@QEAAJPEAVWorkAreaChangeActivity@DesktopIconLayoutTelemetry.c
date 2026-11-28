/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180060364
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800E3EE0 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_439404d1af0910b24f62110c0f4fd26d_::operator() @ 0x18011FAA0 (_lambda_439404d1af0910b24f62110c0f4fd26d_--operator().c)
 *     _lambda_9fd801937abfc666ad8d7ef6bb2dea84_::operator() @ 0x18011FE9C (_lambda_9fd801937abfc666ad8d7ef6bb2dea84_--operator().c)
 *     _lambda_cb518409d089312ce48e965c90262480_::operator() @ 0x18012011C (_lambda_cb518409d089312ce48e965c90262480_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18005D568 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005D7B4 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180062B70 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800658A8 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180066A38 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_180066A38.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1800B10E4 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800E00F4 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1800E4034 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(IconLayoutEngine *a1, __int64 a2, char a3, int a4)
{
  int v7; // edi
  void *v8; // rcx
  int updated; // eax
  _BOOL8 v10; // r8
  __int64 v11; // r9
  int SetIconFlags; // eax
  __int64 v13; // r9
  void *v14; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  struct GridWorkspace *v19; // [rsp+58h] [rbp-A8h] BYREF
  char v20; // [rsp+60h] [rbp-A0h]
  _QWORD v21[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v24[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a2, v24);
  lpMem = 0LL;
  v19 = 0LL;
  v20 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(a1, *(const struct WorkAreaWithDPI **)a1, *((_QWORD *)a1 + 1), &v19);
  if ( v20 )
  {
    v8 = lpMem;
    lpMem = v19;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( v7 < 0 )
  {
    v16 = (unsigned int)v7;
    v17 = 237LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v16);
    goto LABEL_11;
  }
  v22[0] = 0;
  updated = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**((_QWORD **)a1 + 2) + 16LL))(
              *((_QWORD *)a1 + 2),
              lpMem,
              *((_QWORD *)a1 + 1),
              v22);
  v7 = updated;
  if ( updated < 0 )
  {
    v17 = 240LL;
LABEL_19:
    v16 = (unsigned int)updated;
    goto LABEL_20;
  }
  if ( *((_QWORD *)a1 + 26) )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(a1, (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24, v10);
      v7 = updated;
      if ( updated < 0 )
      {
        v17 = 244LL;
        goto LABEL_19;
      }
    }
  }
  if ( v22[0] )
  {
    v11 = *((_QWORD *)a1 + 19);
    if ( !a4 )
    {
      v18 = *((_QWORD *)a1 + 20);
      if ( (int)v11 >= (int)v18 || (a4 = 8, SHIDWORD(v11) >= SHIDWORD(v18)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL, v10, v11);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v24,
      *(_QWORD *)a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      v13,
      *((_DWORD *)a1 + 42),
      *((_DWORD *)a1 + 43),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v21);
  v21[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)a1 + 232, (__int64)v21);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v21);
  *((_BYTE *)a1 + 552) = 1;
  v7 = 0;
LABEL_11:
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24);
  return (unsigned int)v7;
}

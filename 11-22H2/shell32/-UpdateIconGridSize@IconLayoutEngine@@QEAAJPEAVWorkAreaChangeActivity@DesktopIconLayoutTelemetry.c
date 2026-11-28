/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18008D800
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18008F230 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A9C7C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _lambda_2ff588e75af95372317ddef5122bc611_::operator() @ 0x1801297C0 (_lambda_2ff588e75af95372317ddef5122bc611_--operator().c)
 *     _lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_::operator() @ 0x180129BEC (_lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_--operator().c)
 *     _lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_::operator() @ 0x18012A06C (_lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_--operator().c)
 * Callees:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18008CC20 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18008D9DC (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008DA60 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18008DAE8 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18008DBCC (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18008DBCC.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x18008FF10 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800A9E38 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800D7F9C (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(IconLayoutEngine *a1, __int64 a2, char a3, int a4)
{
  int v7; // edi
  void *v8; // rcx
  int updated; // eax
  int SetIconFlags; // eax
  void *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  struct GridWorkspace *v18; // [rsp+58h] [rbp-A8h] BYREF
  char v19; // [rsp+60h] [rbp-A0h]
  _QWORD v20[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v23[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a2, v23);
  lpMem = 0LL;
  v18 = 0LL;
  v19 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(a1, *(const struct WorkAreaWithDPI **)a1, *((_QWORD *)a1 + 1), &v18);
  if ( v19 )
  {
    v8 = lpMem;
    lpMem = v18;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 233LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v13,
      v17);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
    goto LABEL_13;
  }
  v21[0] = 0;
  updated = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**((_QWORD **)a1 + 2) + 16LL))(
              *((_QWORD *)a1 + 2),
              lpMem,
              *((_QWORD *)a1 + 1),
              v21);
  v7 = updated;
  if ( updated < 0 )
  {
    v14 = 236LL;
LABEL_19:
    v13 = (unsigned int)updated;
    goto LABEL_20;
  }
  if ( *((_QWORD *)a1 + 26) )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(a1, (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v23, 0);
      v7 = updated;
      if ( updated < 0 )
      {
        v14 = 240LL;
        goto LABEL_19;
      }
    }
  }
  if ( v21[0] )
  {
    if ( !a4 )
    {
      v15 = *((_QWORD *)a1 + 19);
      v16 = *((_QWORD *)a1 + 20);
      if ( (int)v15 >= (int)v16 || (a4 = 8, SHIDWORD(v15) >= SHIDWORD(v16)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v23,
      *(_QWORD *)a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      *((_QWORD *)a1 + 19),
      *((_DWORD *)a1 + 42),
      *((_DWORD *)a1 + 43),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    v20,
    v23,
    0LL);
  v20[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((char *)a1 + 232, v20);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v20);
  *((_BYTE *)a1 + 552) = 1;
  v11 = lpMem;
  lpMem = 0LL;
  if ( v11 )
    CZeroInitNew::operator delete(v11);
  v7 = 0;
LABEL_13:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v23);
  return (unsigned int)v7;
}

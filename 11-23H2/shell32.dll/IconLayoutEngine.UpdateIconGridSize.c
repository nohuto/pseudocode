/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z
 *     _lambda_3f28785c5515cb62641d2049db25b45e_::operator()
 *     _lambda_75f90580511ccbfb2cd2457097f77909_::operator()
 *     _lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator()
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(__int64 a1, __int64 a2, char a3, int a4)
{
  int v7; // edi
  void *v8; // rcx
  int updated; // eax
  unsigned int SetIconFlags; // eax
  void *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  struct GridWorkspace *v17; // [rsp+58h] [rbp-A8h] BYREF
  char v18; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v19[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h] BYREF
  volatile signed __int32 *v22[40]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a2, v22);
  lpMem = 0LL;
  v17 = 0LL;
  v18 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(
         (IconLayoutEngine *)a1,
         *(const struct WorkAreaWithDPI **)a1,
         *(_QWORD *)(a1 + 8),
         &v17);
  if ( v18 )
  {
    v8 = lpMem;
    lpMem = v17;
    if ( v8 )
    {
      CZeroInitNew::operator delete(v8);
    }
  }
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 233LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v13);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
    goto LABEL_13;
  }
  v20[0] = 0;
  updated = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 16LL))(
              *(_QWORD *)(a1 + 16),
              lpMem,
              *(_QWORD *)(a1 + 8),
              v20);
  v7 = updated;
  if ( updated < 0 )
  {
    v14 = 236LL;
LABEL_19:
    v13 = (unsigned int)updated;
    goto LABEL_20;
  }
  if ( *(_QWORD *)(a1 + 208) )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(
                  (IconLayoutEngine *)a1,
                  (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v22);
      v7 = updated;
      if ( updated < 0 )
      {
        v14 = 240LL;
        goto LABEL_19;
      }
    }
  }
  if ( v20[0] )
  {
    if ( !a4 )
    {
      v15 = *(_QWORD *)(a1 + 152);
      v16 = *(_QWORD *)(a1 + 160);
      if ( (int)v15 >= (int)v16 || (a4 = 8, SHIDWORD(v15) >= SHIDWORD(v16)) )
      {
        a4 = 7;
      }
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      (__int64)v22,
      *(_QWORD *)a1,
      (__int64)lpMem,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 152),
      *(_DWORD *)(a1 + 168),
      *(_DWORD *)(a1 + 172),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v19,
    (__int64)v22,
    0);
  v19[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(a1 + 232, (__int64)v19);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v19);
  *(_BYTE *)(a1 + 552) = 1;
  v11 = lpMem;
  lpMem = 0LL;
  if ( v11 )
  {
    CZeroInitNew::operator delete(v11);
  }
  v7 = 0;
LABEL_13:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v22);
  return (unsigned int)v7;
}

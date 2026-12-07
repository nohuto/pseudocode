/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND hWnd,
        unsigned __int8 a3)
{
  int v3; // r15d
  struct IApplicationView *v6; // rbx
  struct BroadcastDVRActiveAppInfo *v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rbx
  int v10; // eax
  HANDLE v11; // rax
  const char *v12; // r9
  char *v13; // rbx
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  LPVOID pv; // [rsp+40h] [rbp-19h] BYREF
  void *v18; // [rsp+48h] [rbp-11h] BYREF
  HWND v19; // [rsp+50h] [rbp-9h] BYREF
  struct BroadcastDVRActiveAppInfo *v20; // [rsp+58h] [rbp-1h] BYREF
  std::_Ref_count_base *v21; // [rsp+60h] [rbp+7h]
  __int16 v22; // [rsp+68h] [rbp+Fh] BYREF
  int v23; // [rsp+6Bh] [rbp+12h]
  int v24; // [rsp+70h] [rbp+17h]
  __int64 v25; // [rsp+78h] [rbp+1Fh]
  __int64 v26; // [rsp+80h] [rbp+27h]
  HSTRING string; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  __int64 *dwProcessId; // [rsp+C0h] [rbp+67h] BYREF
  struct IApplicationView *v30; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a3;
  v6 = (struct IApplicationView *)*((_QWORD *)this + 38);
  v30 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v20,
    (_QWORD *)this + 39);
  v7 = v20;
  if ( v20 && *((_BYTE *)v20 + 16) && (*(HWND *)v20 == hWnd || *((HWND *)v20 + 1) == hWnd) )
  {
LABEL_10:
    *((_DWORD *)v7 + 6) = 2 * v3 + 1;
    if ( (_BYTE)v3 )
    {
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0LL;
      v26 = 0LL;
      string = 0LL;
      LOBYTE(dwProcessId) = 0;
      pv = 0LL;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (__int64)this,
        (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v6,
        (__int64)&v22,
        (char *)&dwProcessId,
        &v19,
        &v18,
        &pv);
      v10 = GameConfigInfo::CopyTo((GameConfigInfo *)&v22, (struct BroadcastDVRActiveAppInfo *)((char *)v7 + 16));
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2792LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v10);
      }
      BroadcastDVRComponent::EvaluateAppForGameMode((HSTRING **)this, v6, (HWND *)v7);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      if ( string )
      {
        WindowsDeleteString(string);
      }
      goto LABEL_28;
    }
    GetWindowThreadProcessId(hWnd, (LPDWORD)&dwProcessId);
    if ( !(_DWORD)dwProcessId )
    {
      goto LABEL_28;
    }
    pv = 0LL;
    v11 = OpenProcess(0x1000u, 0, (DWORD)dwProcessId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &pv,
      v11);
    v13 = (char *)pv;
    if ( pv )
    {
      v14 = RmGameModeDisableForRegisteredProcess((__int64)pv);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 2807LL;
LABEL_23:
        wil::details::in1diag3::_Log_NtStatus(
          v15,
          (void *)v16,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_26;
      }
      v14 = RmGameModeUnregisterProcess((__int64)v13);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 2811LL;
        goto LABEL_23;
      }
      *((_DWORD *)this + 114) = 0;
      std::vector<Windows::Internal::String>::clear((HSTRING **)this + 44);
    }
    else
    {
      wil::details::in1diag3::Log_GetLastError(
        retaddr,
        (void *)0xB05,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v12);
    }
LABEL_26:
    if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v13);
    }
    goto LABEL_28;
  }
  v8 = (__int64 *)**((_QWORD **)this + 33);
  dwProcessId = v8;
  while ( v8 != *((__int64 **)this + 33) )
  {
    v9 = v8 + 4;
    std::shared_ptr<SnapInteraction::InteractionRecord>::operator=(&v20, v8 + 5);
    v7 = v20;
    if ( *(HWND *)v20 == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v30, v9);
      v6 = v30;
      goto LABEL_10;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&dwProcessId);
    v8 = dwProcessId;
  }
LABEL_28:
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v30);
}

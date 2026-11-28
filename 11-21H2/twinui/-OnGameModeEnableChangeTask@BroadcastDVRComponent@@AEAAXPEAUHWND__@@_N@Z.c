/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x18017CC1C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run @ 0x18017DDF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004AEC0 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18004E974 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18005BA54 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180092C10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x18017C1E0 (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017EE74 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x18017F610 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND hWnd,
        unsigned __int8 a3)
{
  int v3; // r15d
  struct IApplicationView *v6; // rbx
  struct BroadcastDVRActiveAppInfo *v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *i; // rax
  int v11; // eax
  HANDLE v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  HWND v15; // rbx
  int v16; // eax
  unsigned int v17; // r8d
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-60h]
  HWND v21; // [rsp+30h] [rbp-50h] BYREF
  HWND v22; // [rsp+38h] [rbp-48h] BYREF
  struct BroadcastDVRActiveAppInfo *v23; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v24; // [rsp+48h] [rbp-38h]
  __int16 v25; // [rsp+50h] [rbp-30h] BYREF
  int v26; // [rsp+53h] [rbp-2Dh]
  int v27; // [rsp+58h] [rbp-28h]
  __int64 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h]
  HSTRING string; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  DWORD dwProcessId; // [rsp+B0h] [rbp+30h] BYREF
  struct IApplicationView *v33; // [rsp+C8h] [rbp+48h] BYREF

  v3 = a3;
  v6 = (struct IApplicationView *)*((_QWORD *)this + 38);
  v33 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v23, (__int64 *)this + 39);
  v7 = v23;
  if ( v23 && *((_BYTE *)v23 + 16) && (*(HWND *)v23 == hWnd || *((HWND *)v23 + 1) == hWnd) )
  {
LABEL_17:
    *((_DWORD *)v7 + 6) = 2 * v3 + 1;
    if ( (_BYTE)v3 )
    {
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0LL;
      v29 = 0LL;
      string = 0LL;
      LOBYTE(dwProcessId) = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v6,
        (struct GameConfigInfo *)&v25,
        (bool *)&dwProcessId,
        &v21,
        &v22);
      v11 = GameConfigInfo::CopyTo((GameConfigInfo *)&v25, (struct BroadcastDVRActiveAppInfo *)((char *)v7 + 16));
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAB9,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v11);
      BroadcastDVRComponent::EvaluateAppForGameMode(this, v6, (HWND *)v7);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_32;
    }
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( !dwProcessId )
      goto LABEL_32;
    v21 = 0LL;
    v12 = OpenProcess(0x1000u, 0, dwProcessId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v21,
      v12);
    v22 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v22);
    v15 = v21;
    if ( !v21 )
    {
      wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0xAD6, v13, v14);
      goto LABEL_31;
    }
    v16 = RmGameModeDisableForRegisteredProcess(v21);
    v18 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = RmGameModeUnregisterProcess(v15);
      v18 = retaddr;
      if ( v16 >= 0 )
      {
        *((_DWORD *)this + 114) = 0;
        std::vector<Windows::Internal::String>::clear((char *)this + 352);
        goto LABEL_31;
      }
      v19 = 2764LL;
    }
    else
    {
      v19 = 2760LL;
    }
    wil::details::in1diag3::_Log_NtStatus(v18, (void *)v19, v17, (const char *)(unsigned int)v16, v20);
LABEL_31:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v21);
    goto LABEL_32;
  }
  v8 = (_QWORD *)**((_QWORD **)this + 33);
  while ( v8 != *((_QWORD **)this + 33) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v23, v8 + 5);
    v7 = v23;
    if ( *(HWND *)v23 == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v33, v8 + 4);
      v6 = v33;
      goto LABEL_17;
    }
    if ( !*((_BYTE *)v8 + 25) )
    {
      v9 = v8[2];
      if ( *(_BYTE *)(v9 + 25) )
      {
        for ( i = (_QWORD *)v8[1]; !*((_BYTE *)i + 25) && v8 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v8 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min((_QWORD *)v9);
      }
      v8 = i;
    }
  }
LABEL_32:
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
}

/*
 * XREFs of ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18000E790
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E950 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x18000EA34 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x18000ECD0 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000EEE4 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180083A24 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x180083A60 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180083B54 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::OnViewCreated(
        CHostExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  HANDLE EventW; // rax
  const char *v5; // r9
  PTP_WAIT ThreadpoolWait; // rax
  _TP_WAIT *v7; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 69) )
  {
    v3 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 88));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBF,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v3,
        v17);
  }
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (char *)this + 248,
    EventW);
  if ( !*((_QWORD *)this + 31) )
  {
    v15 = 196LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v15,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v5);
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     lambda_f9e874f267368f4d46b249c49c8d57b5_::_lambda_invoker_cdecl_,
                     (PVOID)*((unsigned int *)this + 64),
                     0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (char *)this + 240,
    ThreadpoolWait);
  v7 = (_TP_WAIT *)*((_QWORD *)this + 30);
  if ( !v7 )
  {
    v15 = 204LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v15,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v5);
  }
  SetThreadpoolWait(v7, *((HANDLE *)this + 31), 0LL);
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      lambda_3571a3f264efb0a27790ff32294accbd_::_lambda_invoker_cdecl_,
                      (PVOID)*((unsigned int *)this + 2),
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (char *)this + 16,
    ThreadpoolTimer);
  v9 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( !v9 )
  {
    v15 = 217LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v15,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
             v5);
  }
  SetThreadpoolTimer(v9, &pftDueTime, 0, 0);
  v19 = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
          (char *)this + 48,
          &v19);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v16 = 221LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v16,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v17);
    goto LABEL_9;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 88LL))(v19, 1LL);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v16 = 223LL;
    goto LABEL_21;
  }
LABEL_9:
  if ( *((_QWORD *)this + 6) )
  {
    v12 = CSingleViewShellExperience::SetPreferentialRMSettings((char *)this + 24);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        v17);
    v13 = CSingleViewShellExperience::NavigateView((char *)this + 24, *((_BYTE *)this + 272) != 0 ? 1 : 4);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE8,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return 0LL;
}

/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x1802E34B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@U?$default_delete@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@@wistd@@@wistd@@QEAA@XZ @ 0x1802E3414 (--1-$unique_ptr@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@U-$default_delete@$$BY0A@UNOTIFICATION_USE.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x18040F4F8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

__int64 __fastcall CNotificationManager::ActivateSystemHandlerInExplorerProcess(
        CNotificationManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        int a5,
        const unsigned __int16 *const *a6,
        const unsigned __int16 *const *a7,
        unsigned int a8)
{
  HRESULT v11; // eax
  HRESULT v12; // esi
  int CallingProcessId; // eax
  unsigned int v14; // ebx
  signed int LastError; // eax
  bool v16; // sf
  void *v17; // rbx
  __int64 v18; // rsi
  size_t v19; // rax
  void *v20; // rax
  const unsigned __int16 *const *v21; // rcx
  _QWORD *v22; // r9
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(a4, 0LL, 1u, &GUID_53e31837_6600_4a81_9395_75cffe746f94, &ppv);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8B,
      (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v11);
    if ( a5 )
    {
      CallingProcessId = CallerIdentity::GetCallingProcessId(0LL, dwProcessId);
      v14 = CallingProcessId;
      if ( CallingProcessId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x91,
          (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          (const char *)(unsigned int)CallingProcessId);
        goto LABEL_23;
      }
      if ( !AllowSetForegroundWindow(dwProcessId[0]) )
      {
        LastError = GetLastError();
        v16 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v16 = LastError < 0;
        }
        if ( v16 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x94,
            (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
            (const char *)(unsigned int)LastError);
      }
    }
    v14 = v12;
    goto LABEL_23;
  }
  v17 = 0LL;
  *(_QWORD *)dwProcessId = 0LL;
  if ( a8 )
  {
    v18 = a8;
    v19 = 16LL * a8;
    if ( !is_mul_ok(a8, 0x10uLL) )
      v19 = -1LL;
    v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)dwProcessId = v20;
    v17 = v20;
    if ( !v20 )
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>::~unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>((void **)dwProcessId);
      goto LABEL_23;
    }
    v21 = a7;
    v22 = v20;
    do
    {
      *v22 = *(const unsigned __int16 *const *)((char *)v21 + (char *)a6 - (char *)a7);
      v22 += 2;
      v23 = (__int64)*v21++;
      *(v22 - 1) = v23;
      --v18;
    }
    while ( v18 );
  }
  v24 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const unsigned __int16 *, void *, unsigned int))(*(_QWORD *)ppv + 24LL))(
          ppv,
          a2,
          a3,
          v17,
          a8);
  v25 = v24;
  if ( v24 >= 0 )
  {
    if ( v17 )
      operator delete(v17);
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (int)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v24);
    wistd::unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>::~unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>((void **)dwProcessId);
    v14 = v25;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v14;
}

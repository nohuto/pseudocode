/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D858C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dfbce93311213939f26a1eed2f7a47c1___::Run @ 0x18014DB10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dfbce93311213939f26a1eed2f7a47c1___--Run.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004797C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800479C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800642D0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800BEAA8 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BEAFC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D2CA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DBA50 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800E0C08 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801225E0 (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18019E7A8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18024E0B8 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E100 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wi.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180295248 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1CProgidArray@@QEAA@XZ @ 0x1802AF154 (--1CProgidArray@@QEAA@XZ.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1804840F8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x180488964 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180493DDC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180503358 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@Y.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E972C (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180656910 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=14
__int64 ConsolidateNewMenuExtensions(void)
{
  __int64 v0; // rsi
  wil::details *v1; // rdi
  wil::details *v2; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  signed int LastErrorFailHr; // eax
  unsigned int v8; // ebx
  wil::details *v9; // rbx
  wil::details *v10; // rax
  __int64 v11; // rdx
  wil::details *v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  signed int v15; // eax
  __int64 v16; // r8
  const char *v17; // r9
  signed int v18; // esi
  __int64 v19; // r13
  unsigned __int64 v20; // r14
  void *v21; // r15
  DWORD v22; // r12d
  DWORD i; // edx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  wil::details *v29; // rsi
  __int64 v30; // r12
  int RoomAt; // eax
  int v32; // r14d
  wil::details **v33; // rax
  unsigned __int64 v34; // rsi
  int v35; // r15d
  int v36; // eax
  wil::details *v37; // rsi
  unsigned int v38; // eax
  int v39; // edi
  void *v40; // rdx
  void *v41; // rdx
  void *v42; // rdx
  const BYTE *v43; // rcx
  unsigned int v44; // eax
  unsigned int v45; // eax
  void *v46; // rdx
  void *v48; // rdx
  void *v49; // rdx
  void *v50; // rdx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  unsigned int bIgnoreCasea; // [rsp+28h] [rbp-E0h]
  unsigned int bIgnoreCaseb; // [rsp+28h] [rbp-E0h]
  unsigned int bIgnoreCasec; // [rsp+28h] [rbp-E0h]
  wil::details *v55; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A8h]
  wil::details *v57; // [rsp+68h] [rbp-A0h] BYREF
  wil::details *v58; // [rsp+70h] [rbp-98h] BYREF
  wil::details *v59; // [rsp+78h] [rbp-90h] BYREF
  __int64 v60; // [rsp+80h] [rbp-88h] BYREF
  wil::details *v61; // [rsp+88h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  __int64 v63; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v64; // [rsp+A0h] [rbp-68h]
  __int64 v65; // [rsp+A8h] [rbp-60h]
  __int64 v66; // [rsp+B0h] [rbp-58h]
  DWORD dwDisposition; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-40h]
  BYTE Data[4]; // [rsp+D0h] [rbp-38h] BYREF
  int v71; // [rsp+D4h] [rbp-34h]
  WCHAR String2[256]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v0 = 0LL;
  v1 = 0LL;
  v57 = 0LL;
  v2 = (wil::details *)OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v2 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v57,
      v2);
    v1 = v57;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v5, v6);
    v8 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x337,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_57;
    }
  }
  v9 = 0LL;
  v58 = 0LL;
  v10 = (wil::details *)OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v10 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v58,
      v10);
    v9 = v58;
  }
  else
  {
    v15 = wil::details::GetLastErrorFailHr(v12, v11, v13, v14);
    v18 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x339,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_8;
    }
    v0 = 0LL;
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v58,
    &v55,
    v16,
    v17);
  v19 = 0LL;
  v63 = 0LL;
  v20 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v21 = 0LL;
  pv = 0LL;
  v69 = 0LL;
  v22 = 0;
  for ( i = 0; ; i = v22 )
  {
    LODWORD(v56) = v22;
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, String2, 0xFFu) )
      break;
    if ( (unsigned int)_HasShellNew(String2, 0, 0LL, 0LL) )
    {
      if ( !String2[0] )
        MicrosoftTelemetryAssertTriggeredNoArgs(v25);
      if ( v20 )
      {
        while ( CompareStringOrdinal(*(LPCWCH *)(v19 + 8 * v0), -1, String2, -1, 1) != 2 )
        {
          if ( ++v0 >= v20 )
            goto LABEL_18;
        }
        v0 = 0LL;
      }
      else
      {
LABEL_18:
        v61 = 0LL;
        v26 = -1LL;
        do
          ++v26;
        while ( String2[v26] );
        v27 = _AllocStringWorker<CTCoAllocPolicy>(v25, v24, String2, v26, bIgnoreCase, (char **)&v61);
        v18 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x350,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v27);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v61);
          CoTaskMemFree(0LL);
          CProgidArray::~CProgidArray((CProgidArray *)&v63);
          __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v55);
          if ( v9 )
            wil::details::CloseHandle(v9, v41);
LABEL_8:
          v8 = v18;
LABEL_57:
          __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(&v57);
          return v8;
        }
        v29 = v61;
        v59 = v61;
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          &v63,
          v28,
          &v59,
          &v60);
        v30 = v60;
        RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                   &v63,
                   v60);
        v32 = RoomAt;
        if ( RoomAt < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x351,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)RoomAt);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v61);
          CoTaskMemFree(0LL);
          CProgidArray::~CProgidArray((CProgidArray *)&v63);
          __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v55);
          if ( v9 )
            wil::details::CloseHandle(v9, v40);
          v8 = v32;
          goto LABEL_57;
        }
        v19 = v63;
        v33 = (wil::details **)(v63 + 8 * v30);
        if ( v33 )
          *v33 = v29;
        v0 = 0LL;
        v61 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v61);
        v20 = v64;
        v22 = v56;
      }
    }
    ++v22;
  }
  v34 = 0LL;
  if ( v20 )
  {
    while ( 1 )
    {
      v35 = -2147316575;
      if ( v34 >= v20 )
        break;
      v36 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&pv, *(const unsigned __int16 **)(v19 + 8 * v34));
      v35 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35D,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v36);
        CoTaskMemFree(pv);
        goto LABEL_43;
      }
      if ( ++v34 >= v20 )
      {
        v21 = pv;
        goto LABEL_33;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x80028CA1LL);
    CoTaskMemFree(pv);
LABEL_43:
    CProgidArray::~CProgidArray((CProgidArray *)&v63);
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v55);
    if ( v9 )
      wil::details::CloseHandle(v9, v42);
    v8 = v35;
    goto LABEL_57;
  }
LABEL_33:
  _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
    (HANDLE *)&v57,
    &v61);
  v37 = v61;
  if ( v61 )
  {
    SHDeleteKeyW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
    hKey = 0LL;
    v38 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            &hKey,
            &dwDisposition);
    if ( v38 )
    {
      v39 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x36B,
              (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)v38,
              bIgnoreCasea);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v61);
      CoTaskMemFree(v21);
    }
    else if ( dwDisposition == 1 )
    {
      v43 = (const BYTE *)&pszStart;
      if ( v21 )
        v43 = (const BYTE *)v21;
      v44 = RegSetValueExW(hKey, L"Classes", 0, 7u, v43, 2 * v69 + 2);
      if ( v44 )
      {
        v39 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x371,
                (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)v44,
                bIgnoreCaseb);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
        __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v61);
        CoTaskMemFree(v21);
      }
      else
      {
        *(_DWORD *)Data = 8;
        v71 = 393216;
        v45 = RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
        if ( !v45 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          wil::details::ReleaseMutex(v37, v48);
          CoTaskMemFree(v21);
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v63);
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v63);
          if ( v55 )
            wil::details::SetEvent(v55, v49);
          if ( v9 )
            wil::details::CloseHandle(v9, v49);
          if ( v1 )
            wil::details::CloseHandle(v1, v49);
          return 0LL;
        }
        v39 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x375,
                (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)v45,
                bIgnoreCasec);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
        __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v61);
        CoTaskMemFree(v21);
      }
    }
    else
    {
      v39 = -2147024713;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36E,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800700B7LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v61);
      CoTaskMemFree(v21);
    }
    CProgidArray::~CProgidArray((CProgidArray *)&v63);
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v55);
    if ( v9 )
      wil::details::CloseHandle(v9, v46);
    v8 = v39;
    goto LABEL_57;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x363,
    (int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)0x800705B4LL);
  __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v61);
  CoTaskMemFree(v21);
  CProgidArray::~CProgidArray((CProgidArray *)&v63);
  __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(&v55);
  if ( v9 )
    wil::details::CloseHandle(v9, v50);
  __1__unique_any_t_V__mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(&v57);
  return 2147943860LL;
}

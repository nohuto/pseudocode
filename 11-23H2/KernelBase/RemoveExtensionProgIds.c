/*
 * XREFs of RemoveExtensionProgIds @ 0x1800A7F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180068200 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180087884 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??0RegistryKey@Common@@QEAA@XZ @ 0x180087F74 (--0RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x18008B30C (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800A8D00 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     DeletePackageFullName @ 0x1800A8E30 (DeletePackageFullName.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 *     _lambda_667f5bc1be9e5ae70a898e977c590716_::operator() @ 0x1800B8AC0 (_lambda_667f5bc1be9e5ae70a898e977c590716_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds@@@details@wil@@QEAA_NXZ @ 0x1800B8E70 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensi.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??4FirstHResult@Common@@QEAAAEAV01@J@Z @ 0x18014C1A0 (--4FirstHResult@Common@@QEAAAEAV01@J@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAA@XZ @ 0x180150EBC (--1-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180151054 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ??A?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAPEAVStringBuffer@1@_K@Z @ 0x180151098 (--A-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x1801510F4 (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     AppendStrings @ 0x18015117C (AppendStrings.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBG0@Z @ 0x180151264 (-CaseInsensitiveCompare@String@Common@@SAHPEBG0@Z.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180152058 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x18015D170 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKPEAV12@@Z @ 0x18015D2DC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKPEAV12@@Z.c)
 */

__int64 __fastcall RemoveExtensionProgIds(WCHAR *lpString1)
{
  unsigned __int64 v1; // rsi
  int v3; // edx
  int PersistedRegKeyPath; // eax
  signed int v5; // ebx
  int v6; // eax
  int v7; // r15d
  struct _FILETIME *v8; // r9
  const char *i; // r9
  const char *v10; // rbx
  unsigned int v11; // eax
  int v12; // eax
  struct _FILETIME *v13; // r9
  int v14; // ebx
  unsigned int k; // edx
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _FILETIME *v20; // r9
  __int64 v21; // rdi
  const char *v22; // rbx
  unsigned int v23; // eax
  int v24; // eax
  struct _FILETIME *v25; // r9
  int v26; // ebx
  unsigned int j; // edx
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // edx
  __int64 v33; // rax
  const char *v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // eax
  _RTL_SRWLOCK **v40; // rcx
  int v41; // r12d
  unsigned __int64 v42; // rdi
  struct _FILETIME *v43; // r9
  int v44; // eax
  __int64 v45; // rdx
  unsigned __int16 *v46; // r13
  int v47; // eax
  struct _FILETIME *v48; // r9
  int v49; // r15d
  int v50; // eax
  struct _FILETIME *v51; // r9
  _OWORD *v52; // rdx
  int appended; // eax
  unsigned int v54; // edx
  struct _FILETIME *v55; // r9
  int v56; // eax
  struct _FILETIME *v57; // r9
  int v58; // eax
  int v59; // eax
  struct _FILETIME *v60; // r9
  unsigned int v61; // r15d
  int v62; // r12d
  int v63; // eax
  struct _FILETIME *v64; // r9
  _QWORD *v65; // rdx
  int v66; // eax
  unsigned int v67; // edx
  LSTATUS InfoKeyW; // eax
  struct _FILETIME *v69; // r9
  int v70; // eax
  _QWORD *v71; // rdx
  unsigned int v72; // edx
  int v73; // eax
  unsigned int v74; // edx
  __int64 v75; // rbx
  __int64 v76; // rax
  int v77; // eax
  signed int v78; // r14d
  __int64 v80; // rdx
  HKEY *v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r9
  __int64 v84; // rdx
  unsigned __int64 v85; // r9
  __int64 v86; // rdx
  __int64 v87; // r9
  LPDWORD lpcbMaxClassLen; // [rsp+38h] [rbp-D0h]
  LPDWORD lpcValues; // [rsp+40h] [rbp-C8h]
  _BYTE v90[8]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY v91; // [rsp+70h] [rbp-98h] BYREF
  _OWORD *cSubKeys; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v93; // [rsp+80h] [rbp-88h] BYREF
  _RTL_SRWLOCK *v94; // [rsp+88h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-78h] BYREF
  HKEY v96; // [rsp+98h] [rbp-70h] BYREF
  HKEY v97; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v98; // [rsp+A8h] [rbp-60h] BYREF
  PCWSTR SourceString; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v100; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v101; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v102; // [rsp+C8h] [rbp-40h]
  char v103; // [rsp+D0h] [rbp-38h]
  unsigned __int16 *v104[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v105; // [rsp+E8h] [rbp-20h]
  void *v106; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int16 *v107[2]; // [rsp+F8h] [rbp-10h] BYREF
  PCWSTR *p_SourceString; // [rsp+108h] [rbp+0h]
  PCWSTR *v109; // [rsp+110h] [rbp+8h]
  __int64 *p_cSubKeys; // [rsp+118h] [rbp+10h]
  unsigned int *v111; // [rsp+120h] [rbp+18h]
  WCHAR **v112; // [rsp+128h] [rbp+20h]
  __int64 *v113; // [rsp+130h] [rbp+28h]
  WCHAR *v114; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v115[24]; // [rsp+140h] [rbp+38h] BYREF
  _DWORD v116[60]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v1 = 0LL;
  v114 = lpString1;
  if ( !lpString1
    || (memset_0(v116, 0, sizeof(v116)),
        LODWORD(v98) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v3,
                        (unsigned int *)&v98,
                        v116)) )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v5;
  }
  SourceString = 0LL;
  *(_QWORD *)v115 = L"Extensions";
  *(_OWORD *)&v115[8] = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v115,
                          3uLL,
                          (unsigned __int16 **)&SourceString);
  v5 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_145;
  }
  Common::RegistryKey::RegistryKey((Common::RegistryKey *)&v91);
  v6 = Common::RegistryKey::Open(&v91, HKEY_LOCAL_MACHINE, SourceString);
  v5 = v6;
  if ( (unsigned int)(v6 + 2147024894) <= 1 )
    goto LABEL_103;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_144;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive((_RTL_SRWLOCK **)&v106, &stru_180379CD0);
    v93 = 0;
    v100 = 0LL;
    v101 = 0LL;
    v102 = 0LL;
    memset(v115, 0, 20);
    v103 = 1;
    v7 = 1;
    LODWORD(cSubKeys) = Common::RegistryKey::EnumKey(
                          (Common::RegistryKey *)&v91,
                          0,
                          (struct Common::StringBuffer *)v115,
                          v8);
    for ( i = (const char *)(unsigned int)cSubKeys; (int)cSubKeys >= 0; i = (const char *)(unsigned int)cSubKeys )
    {
      if ( Common::String::CaseInsensitiveCompare(*(const unsigned __int16 **)&v115[8], L"ProgIDs") )
      {
        Common::RegistryKey::RegistryKey((Common::RegistryKey *)&hKey);
        v21 = *(_QWORD *)&v115[8];
        v22 = (const char *)SourceString;
        v23 = Common::RegistryKey::OpenSubKey(
                (Common::RegistryKey *)&v91,
                *(const unsigned __int16 **)&v115[8],
                0x20119u,
                (struct Common::RegistryKey *)&hKey);
        v24 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x19D,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v23,
                (__int64)"Failed to open registry key %ls\\%ls",
                v22,
                v21);
        if ( v24 < 0 )
        {
          Common::FirstHResult::operator=(&v93, (unsigned int)v24);
        }
        else
        {
          v105 = 0;
          *(_OWORD *)v104 = 0LL;
          v26 = 1;
          for ( j = 0; ; j = v26++ )
          {
            v29 = Common::RegistryKey::EnumKey(
                    (Common::RegistryKey *)&hKey,
                    j,
                    (struct Common::StringBuffer *)v104,
                    v25);
            LODWORD(cSubKeys) = v29;
            if ( v29 < 0 )
              break;
            v107[0] = (unsigned __int16 *)&hKey;
            v107[1] = (unsigned __int16 *)v104;
            p_SourceString = &SourceString;
            v109 = (PCWSTR *)v115;
            p_cSubKeys = (__int64 *)&cSubKeys;
            v111 = &v93;
            v112 = &v114;
            v113 = &v100;
            v28 = lambda_197bd54158a171eed2b22032f9ee130e_::operator()(v107, v30, v31, (unsigned int)v29);
            Common::FirstHResult::operator=(&v93, v28);
          }
          if ( v29 != -2147024637 )
          {
            LODWORD(lpcValues) = v26 - 1;
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x1F8,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v29,
              (int)"Failed to enumerate key %ls\\%ls at index %u",
              (const char *)SourceString,
              *(_QWORD *)&v115[8],
              lpcValues);
            Common::FirstHResult::operator=(&v93, (unsigned int)cSubKeys);
          }
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v104);
        }
        Common::RegistryKey::~RegistryKey(&hKey);
      }
      else
      {
        Common::RegistryKey::RegistryKey((Common::RegistryKey *)&v97);
        v10 = (const char *)SourceString;
        v11 = Common::RegistryKey::OpenSubKey(
                (Common::RegistryKey *)&v91,
                L"ProgIDs",
                0x20119u,
                (struct Common::RegistryKey *)&v97);
        v12 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x168,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v11,
                (__int64)"Failed to open registry key %ls\\%ls",
                v10,
                L"ProgIDs");
        if ( v12 < 0 )
        {
          Common::FirstHResult::operator=(&v93, (unsigned int)v12);
        }
        else
        {
          v105 = 0;
          *(_OWORD *)v104 = 0LL;
          v14 = 1;
          for ( k = 0; ; k = v14++ )
          {
            v17 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v97, k, (struct Common::StringBuffer *)v104, v13);
            LODWORD(cSubKeys) = v17;
            if ( v17 < 0 )
              break;
            v107[0] = (unsigned __int16 *)&v97;
            v107[1] = (unsigned __int16 *)v104;
            p_SourceString = (PCWSTR *)&v114;
            v109 = &SourceString;
            p_cSubKeys = &v100;
            v16 = lambda_667f5bc1be9e5ae70a898e977c590716_::operator()(v107, v18, v19, (unsigned int)v17);
            Common::FirstHResult::operator=(&v93, v16);
          }
          if ( v17 != -2147024637 )
          {
            LODWORD(lpcValues) = v14 - 1;
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              (void *)0x18C,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v17,
              (int)"Failed to enumerate key %ls\\%ls at index %u",
              (const char *)SourceString,
              L"ProgIDs",
              lpcValues);
            Common::FirstHResult::operator=(&v93, (unsigned int)cSubKeys);
          }
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v104);
        }
        Common::RegistryKey::~RegistryKey(&v97);
      }
      v32 = v7++;
      LODWORD(cSubKeys) = Common::RegistryKey::EnumKey(
                            (Common::RegistryKey *)&v91,
                            v32,
                            (struct Common::StringBuffer *)v115,
                            v20);
    }
    if ( (_DWORD)i != -2147024637 )
    {
      LODWORD(lpcbMaxClassLen) = v7 - 1;
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x207,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        i,
        (int)"Failed to enumerate key %ls at index %u",
        (const char *)SourceString,
        lpcbMaxClassLen);
      Common::FirstHResult::operator=(&v93, (unsigned int)cSubKeys);
    }
    if ( v102 )
    {
      do
      {
        v33 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::operator[](
                &v100,
                v1);
        v34 = (const char *)SourceString;
        v35 = *(_QWORD *)(v33 + 8);
        v37 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::operator[](
                &v100,
                v36);
        v38 = Common::RegistryKey::DeleteSubKeyTree((Common::RegistryKey *)&v91, *(const unsigned __int16 **)(v37 + 8));
        v39 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x210,
                (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                (const char *)v38,
                (__int64)"Failed to delete registry tree %ls\\%ls",
                v34,
                v35);
        Common::FirstHResult::operator=(&v93, v39);
        ++v1;
      }
      while ( v1 < v102 );
    }
    v5 = v93;
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v115);
    Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)&v100);
    v40 = (_RTL_SRWLOCK **)&v106;
    goto LABEL_143;
  }
  wil::AcquireSRWLockExclusive(&v94, &stru_180379CD0);
  v100 = 0LL;
  v41 = 1;
  v101 = 0LL;
  v102 = 0LL;
  v103 = 1;
  LODWORD(p_SourceString) = 0;
  *(_OWORD *)v107 = 0LL;
  v42 = 0LL;
  LODWORD(v98) = 1;
  v44 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v91, 0, (struct Common::StringBuffer *)v107, v43);
  v5 = v44;
  if ( v44 < 0 )
  {
    if ( v44 != -2147024637 )
    {
      v45 = 543LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v45,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v44);
      goto LABEL_142;
    }
LABEL_99:
    v75 = 0LL;
    if ( v42 )
    {
      while ( 1 )
      {
        v76 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::operator[](
                &v100,
                v75);
        v77 = Common::RegistryKey::DeleteSubKeyTree((Common::RegistryKey *)&v91, *(const unsigned __int16 **)(v76 + 8));
        v78 = v77;
        if ( v77 < 0 )
          break;
        if ( ++v75 >= v42 )
          goto LABEL_102;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x288,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v77);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v107);
      Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)&v100);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v94);
      Common::RegistryKey::~RegistryKey(&v91);
      v5 = v78;
      goto LABEL_145;
    }
LABEL_102:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v107);
    Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)&v100);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v94);
LABEL_103:
    Common::RegistryKey::~RegistryKey(&v91);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&SourceString);
    return 0LL;
  }
  while ( 1 )
  {
    v46 = v107[1];
    if ( Common::String::CaseInsensitiveCompare(v107[1], L"ProgIDs") )
      break;
    Common::RegistryKey::RegistryKey((Common::RegistryKey *)&v97);
    v47 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v91,
            L"ProgIDs",
            0x20119u,
            (struct Common::RegistryKey *)&v97);
    v5 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x226,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v47);
LABEL_107:
      v81 = &v97;
      goto LABEL_141;
    }
    v49 = 1;
    memset(v115, 0, 20);
    v50 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v97, 0, (struct Common::StringBuffer *)v115, v48);
    v5 = v50;
    if ( (int)(v50 + 0x80000000) >= 0 && v50 != -2147024637 )
    {
      v80 = 555LL;
LABEL_105:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v80,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v50);
LABEL_106:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v115);
      goto LABEL_107;
    }
    if ( v50 >= 0 )
    {
      while ( 1 )
      {
        v90[0] = 0;
        v50 = DeletePackageFullName(&v97, *(_QWORD *)&v115[8], v114, v90);
        v5 = v50;
        if ( v50 < 0 )
          break;
        if ( v90[0] )
        {
          v98 = 0LL;
          cSubKeys = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&cSubKeys);
          v52 = cSubKeys;
          if ( cSubKeys )
          {
            *cSubKeys = 0LL;
            *((_QWORD *)v52 + 2) = 0LL;
            *((_DWORD *)v52 + 4) = 0;
          }
          else
          {
            v52 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            &v98,
            v52);
          if ( !v98 )
          {
            v5 = -2147024882;
            v82 = 565LL;
            v83 = 2147942414LL;
            goto LABEL_110;
          }
          appended = AppendStrings(L"ProgIDs", *(unsigned __int16 **)&v115[8], 0LL);
          v5 = appended;
          if ( appended < 0 )
          {
            v82 = 566LL;
            goto LABEL_109;
          }
          appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                       &v100,
                       v98);
          v5 = appended;
          if ( appended < 0 )
          {
            v82 = 567LL;
LABEL_109:
            v83 = (unsigned int)appended;
LABEL_110:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v82,
              (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)v83);
            Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::~AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>(&v98);
            goto LABEL_106;
          }
          v98 = 0LL;
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::~AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>(&v98);
        }
        v54 = v49++;
        v50 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v97, v54, (struct Common::StringBuffer *)v115, v51);
        v5 = v50;
        if ( ((v50 + 0x80000000) & 0x80000000) == 0 && v50 != -2147024637 )
        {
          v80 = 572LL;
          goto LABEL_105;
        }
        if ( v50 < 0 )
        {
          v42 = v102;
          goto LABEL_57;
        }
      }
      v80 = 559LL;
      goto LABEL_105;
    }
LABEL_57:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v115);
    Common::RegistryKey::~RegistryKey(&v97);
LABEL_96:
    v74 = v41++;
    LODWORD(v98) = v41;
    v44 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v91, v74, (struct Common::StringBuffer *)v107, v55);
    v5 = v44;
    if ( ((v44 + 0x80000000) & 0x80000000) == 0 && v44 != -2147024637 )
    {
      v45 = 642LL;
      goto LABEL_38;
    }
    if ( v44 < 0 )
      goto LABEL_99;
  }
  Common::RegistryKey::RegistryKey((Common::RegistryKey *)&v96);
  v56 = Common::RegistryKey::OpenSubKey((Common::RegistryKey *)&v91, v46, 0x20119u, (struct Common::RegistryKey *)&v96);
  v5 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x243,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v56);
    goto LABEL_140;
  }
  v105 = 0;
  v93 = 1;
  *(_OWORD *)v104 = 0LL;
  v58 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v96, 0, (struct Common::StringBuffer *)v104, v57);
  v5 = v58;
  if ( ((v58 + 0x80000000) & 0x80000000) == 0 && v58 != -2147024637 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x248,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v58);
    goto LABEL_117;
  }
  if ( v58 < 0 )
  {
LABEL_95:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v104);
    Common::RegistryKey::~RegistryKey(&v96);
    goto LABEL_96;
  }
  while ( 1 )
  {
    Common::RegistryKey::RegistryKey((Common::RegistryKey *)&hKey);
    v59 = Common::RegistryKey::OpenSubKey(
            (Common::RegistryKey *)&v96,
            v104[1],
            0x20119u,
            (struct Common::RegistryKey *)&hKey);
    v5 = v59;
    if ( v59 < 0 )
      break;
    v61 = 0;
    memset(v115, 0, 20);
    v62 = 1;
    v5 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, 0, (struct Common::StringBuffer *)v115, v60);
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024637 )
    {
      v84 = 594LL;
      goto LABEL_119;
    }
    if ( v5 >= 0 )
    {
      while ( 1 )
      {
        v90[0] = 0;
        v63 = DeletePackageFullName(&hKey, *(_QWORD *)&v115[8], v114, v90);
        v5 = v63;
        if ( v63 < 0 )
          break;
        if ( v90[0] )
        {
          cSubKeys = 0LL;
          v106 = 0LL;
          Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v106);
          v65 = v106;
          if ( v106 )
          {
            *(_OWORD *)v106 = 0LL;
            v65[2] = 0LL;
            *((_DWORD *)v65 + 4) = 0;
          }
          else
          {
            v65 = 0LL;
          }
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
            &cSubKeys,
            v65);
          if ( !cSubKeys )
          {
            v5 = -2147024882;
            v86 = 604LL;
            v87 = 2147942414LL;
            goto LABEL_125;
          }
          v66 = AppendStrings(v46, v104[1], *(unsigned __int16 **)&v115[8]);
          v5 = v66;
          if ( v66 < 0 )
          {
            v86 = 605LL;
            goto LABEL_124;
          }
          v66 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                  &v100,
                  cSubKeys);
          v5 = v66;
          if ( v66 < 0 )
          {
            v86 = 606LL;
            goto LABEL_124;
          }
          ++v61;
          cSubKeys = 0LL;
          Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::~AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>(&cSubKeys);
        }
        v67 = v62++;
        v5 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, v67, (struct Common::StringBuffer *)v115, v64);
        if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024637 )
        {
          v84 = 612LL;
          goto LABEL_119;
        }
        if ( v5 < 0 )
        {
          v42 = v102;
          goto LABEL_79;
        }
      }
      v85 = (unsigned int)v63;
      v84 = 598LL;
      goto LABEL_120;
    }
LABEL_79:
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v5 = InfoKeyW;
    if ( InfoKeyW < 0 )
    {
      v85 = (unsigned int)InfoKeyW;
      v84 = 617LL;
      goto LABEL_120;
    }
    if ( !(_DWORD)cSubKeys || (_DWORD)cSubKeys == v61 )
    {
      if ( (_DWORD)cSubKeys == v61 )
      {
        v70 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
                &v100,
                v42 - v61,
                v42);
        v5 = v70;
        if ( v70 < 0 )
        {
          v85 = (unsigned int)v70;
          v84 = 624LL;
          goto LABEL_120;
        }
      }
      cSubKeys = 0LL;
      v106 = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v106);
      v71 = v106;
      if ( v106 )
      {
        *(_OWORD *)v106 = 0LL;
        v71[2] = 0LL;
        *((_DWORD *)v71 + 4) = 0;
      }
      else
      {
        v71 = 0LL;
      }
      Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        &cSubKeys,
        v71);
      if ( !cSubKeys )
      {
        v5 = -2147024882;
        v86 = 630LL;
        v87 = 2147942414LL;
LABEL_125:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v86,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)v87);
        Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::~AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>(&cSubKeys);
LABEL_121:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v115);
        goto LABEL_122;
      }
      v66 = AppendStrings(v46, v104[1], 0LL);
      v5 = v66;
      if ( v66 < 0 )
      {
        v86 = 631LL;
        goto LABEL_124;
      }
      v66 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
              &v100,
              cSubKeys);
      v5 = v66;
      if ( v66 < 0 )
      {
        v86 = 632LL;
LABEL_124:
        v87 = (unsigned int)v66;
        goto LABEL_125;
      }
      cSubKeys = 0LL;
      Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::~AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>(&cSubKeys);
      v42 = v102;
    }
    v72 = v93++;
    v73 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&v96, v72, (struct Common::StringBuffer *)v104, v69);
    v5 = v73;
    if ( (int)(v73 + 0x80000000) >= 0 && v73 != -2147024637 )
    {
      v84 = 637LL;
LABEL_119:
      v85 = (unsigned int)v5;
LABEL_120:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v84,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)v85);
      goto LABEL_121;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v115);
    Common::RegistryKey::~RegistryKey(&hKey);
    if ( v5 < 0 )
    {
      v41 = v98;
      goto LABEL_95;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x24C,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v59);
LABEL_122:
  Common::RegistryKey::~RegistryKey(&hKey);
LABEL_117:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v104);
LABEL_140:
  v81 = &v96;
LABEL_141:
  Common::RegistryKey::~RegistryKey(v81);
LABEL_142:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v107);
  Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>((__int64)&v100);
  v40 = &v94;
LABEL_143:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v40);
LABEL_144:
  Common::RegistryKey::~RegistryKey(&v91);
LABEL_145:
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&SourceString);
  return (unsigned int)v5;
}

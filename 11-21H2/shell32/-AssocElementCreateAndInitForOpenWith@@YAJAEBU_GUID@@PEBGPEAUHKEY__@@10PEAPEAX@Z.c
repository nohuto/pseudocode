/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1802E8100
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802E9540 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180012CDC (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180042530 (AssocCreateElement.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800428E8 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ??$CreateStateRepositoryQuerySource@AEAJAEAPEBGAEAPEBG@OpenWithCoreTelemetry@@SAXAEAJAEAPEBG1@Z @ 0x1802E6594 (--$CreateStateRepositoryQuerySource@AEAJAEAPEBGAEAPEBG@OpenWithCoreTelemetry@@SAXAEAJAEAPEBG1@Z.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1802EA4B4 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802EA954 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        WCHAR *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  __int64 *DynamicProgIdManager; // rax
  int v13; // eax
  struct IQuerySource **v14; // r9
  int StateRepositoryQuerySource; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v22; // [rsp+40h] [rbp-39h] BYREF
  const unsigned __int16 *v23; // [rsp+48h] [rbp-31h] BYREF
  WCHAR *v24; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v25[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, void **); // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v23 = a2;
  v24 = a4;
  *a6 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  v10 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v27);
  v11 = v10;
  if ( v10 >= 0 )
  {
    DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v22);
    DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource((__int64 *)v25, DynamicProgIdManager, (__int64)a4, (__int64)a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v22);
    if ( !*(_QWORD *)v25 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
      v13 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
      if ( v13 >= 0 )
      {
LABEL_11:
        v16 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
        if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
          v16 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
        if ( v16 )
        {
          v17 = *(_QWORD *)&CLSID_AssocProtocolElement.Data1 - *(_QWORD *)&a1->Data1;
          if ( *(_QWORD *)&CLSID_AssocProtocolElement.Data1 == *(_QWORD *)&a1->Data1 )
            v17 = *(_QWORD *)CLSID_AssocProtocolElement.Data4 - *(_QWORD *)a1->Data4;
          if ( v17 )
            goto LABEL_23;
        }
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v25 + 56LL))(
               *(_QWORD *)v25,
               0LL,
               L"NoOpenWith") < 0 )
        {
LABEL_23:
          v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **), _QWORD))(*v27)[3])(
                  v27,
                  *(_QWORD *)v25);
          if ( v11 >= 0 )
          {
            v26 = 0LL;
            v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v27;
            v20 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v27;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
            v11 = v20(v19, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v26);
            if ( v11 >= 0 )
            {
              if ( !*a2
                || (v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v26 + 32LL))(
                            v26,
                            a2),
                    v11 >= 0) )
              {
                v11 = (**v27)(v27, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          }
          goto LABEL_29;
        }
        if ( a4 )
        {
          v18 = 0LL;
          while ( !IsProgIdInList(a4, (&off_1806561E8)[v18]) )
          {
            v18 += 3LL;
            if ( v18 >= 12 )
              goto LABEL_22;
          }
          goto LABEL_23;
        }
LABEL_22:
        v11 = -2147023741;
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
        goto LABEL_30;
      }
      if ( v13 != -2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x4EA,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v13,
          (int)"pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          (const char *)a4,
          a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)v25);
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (StateRepoHelpers *)a4,
                                     a2,
                                     v25,
                                     v14);
      v11 = StateRepositoryQuerySource;
      LODWORD(v26) = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
        OpenWithCoreTelemetry::CreateStateRepositoryQuerySource<long &,unsigned short const * &,unsigned short const * &>(
          &v26,
          (__int64 *)&v24,
          (__int64 *)&v23);
    }
    if ( v11 < 0 )
      goto LABEL_29;
    goto LABEL_11;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4DF,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)v10);
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  return (unsigned int)v11;
}

/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18033AB2C
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1801AEA02 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x18000B1AC (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     AssocCreateElement @ 0x18000B4C0 (AssocCreateElement.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z @ 0x180048C94 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x1802730A0 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802C28F4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$CreateStateRepositoryQuerySource@AEAJAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAJAEAPEBG1@Z @ 0x180338540 (--$CreateStateRepositoryQuerySource@AEAJAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAJAEAPEBG1@Z.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18033CAF0 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        GUID *rguid2,
        const unsigned __int16 *a2,
        HKEY a3,
        char *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // eax
  int v11; // ebx
  __int64 *DynamicProgIdManager; // rax
  int v13; // eax
  struct IQuerySource **v14; // r9
  int StateRepositoryQuerySource; // eax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v19; // [rsp+40h] [rbp-39h] BYREF
  const unsigned __int16 *v20; // [rsp+48h] [rbp-31h] BYREF
  char *v21; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v22[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, void **); // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v20 = a2;
  v21 = a4;
  *a6 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  v10 = AssocCreateElement(rguid2, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v24);
  v11 = v10;
  if ( v10 >= 0 )
  {
    DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v19);
    DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource((__int64 *)v22, DynamicProgIdManager, (__int64)a4, (__int64)a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    if ( !*(_QWORD *)v22 )
    {
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v22);
      v13 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v22);
      if ( v13 >= 0 )
        goto LABEL_11;
      if ( v13 != -2147024894 )
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x50A,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v13,
          (int)"subKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v22);
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (StateRepoHelpers *)a4,
                                     a2,
                                     v22,
                                     v14);
      v11 = StateRepositoryQuerySource;
      LODWORD(v23) = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
        DefaultAssocTelemetry::CreateStateRepositoryQuerySource<long &,unsigned short const * &,unsigned short const * &>(
          &v23,
          (__int64 *)&v21,
          (__int64 *)&v20);
    }
    if ( v11 < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v22);
      goto LABEL_24;
    }
LABEL_11:
    if ( !IsEqualGUID(&CLSID_AssocFixedProgidElement, rguid2) && !IsEqualGUID(&CLSID_AssocProtocolElement, rguid2)
      || (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v22 + 56LL))(
           *(_QWORD *)v22,
           0LL,
           L"NoOpenWith") < 0
      || a4 && IsProgIdFeaturedApp((PCWSTR)a4) )
    {
      v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **), _QWORD))(*v24)[3])(
              v24,
              *(_QWORD *)v22);
      if ( v11 >= 0 )
      {
        v23 = 0LL;
        v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        v17 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v24;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        v11 = v17(v16, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v23);
        if ( v11 >= 0 )
        {
          if ( !*a2
            || (v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v23 + 32LL))(v23, a2),
                v11 >= 0) )
          {
            v11 = (**v24)(v24, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      }
    }
    else
    {
      v11 = -2147023741;
    }
    goto LABEL_23;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4FF,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v11;
}

/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 * Callees:
 *     ??$CreateStateRepositoryQuerySource@AEAJAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAJAEAPEBG1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@AEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PEBG1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocCreateElement
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        struct _GUID *a1,
        const unsigned __int16 *a2,
        __int64 a3,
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
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v19; // [rsp+40h] [rbp-39h] BYREF
  const unsigned __int16 *v20; // [rsp+48h] [rbp-31h] BYREF
  WCHAR *v21; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v22[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, void **); // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v20 = a2;
  v21 = a4;
  *a6 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  v10 = AssocCreateElement(a1, (__int64)&GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v24);
  v11 = v10;
  if ( v10 >= 0 )
  {
    DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(&v19);
    DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource((const WCHAR **)v22, DynamicProgIdManager, a4, a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    if ( !*(_QWORD *)v22 )
    {
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v22);
      v13 = QuerySourceCreateFromKey(
              a3,
              (__int64)a4,
              0LL,
              (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
              (__int64)v22);
      if ( v13 >= 0 )
      {
        goto LABEL_11;
      }
      if ( v13 != -2147024894 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x50A,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v13,
          (int)"subKey = %ws, pszFileExtOrProtocol = %ws",
          (const char *)a4,
          a2);
      }
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v22);
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     (StateRepoHelpers *)a4,
                                     a2,
                                     v22,
                                     v14);
      v11 = StateRepositoryQuerySource;
      LODWORD(v23) = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource != -2147023741 && StateRepositoryQuerySource != -2147024894 )
      {
        DefaultAssocTelemetry::CreateStateRepositoryQuerySource<long &,unsigned short const * &,unsigned short const * &>(
          &v23,
          (__int64 *)&v21,
          (__int64 *)&v20);
      }
    }
    if ( v11 < 0 )
    {
LABEL_23:
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)v22);
      goto LABEL_24;
    }
LABEL_11:
    if ( !IsEqualGUID(&CLSID_AssocFixedProgidElement, a1) && !IsEqualGUID(&CLSID_AssocProtocolElement, a1)
      || (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v22 + 56LL))(
           *(_QWORD *)v22,
           0LL,
           L"NoOpenWith") < 0
      || a4 && IsProgIdFeaturedApp(a4) )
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
    1279LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  return (unsigned int)v11;
}

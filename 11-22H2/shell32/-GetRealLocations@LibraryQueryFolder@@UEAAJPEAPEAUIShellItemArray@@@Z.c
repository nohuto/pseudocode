/*
 * XREFs of ?GetRealLocations@LibraryQueryFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180281BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x180100074 (--$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall LibraryQueryFolder::GetRealLocations(LibraryQueryFolder *this, struct IShellItemArray **a2)
{
  __int64 *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int (__fastcall *v14)(__int64, __int64, __int64 *); // rdi
  int v15; // eax
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 i; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  int v22[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (__int64 *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    *(_QWORD *)v22 = 0LL;
    v6 = *v4;
    *(_QWORD *)v22 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, int *))(v6 + 24))(
           v4,
           0LL,
           &BHID_SFObject,
           &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
           v22);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v7);
LABEL_27:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v22);
      return v5;
    }
    v18 = 0LL;
    v8 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v18);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, *((_QWORD *)this + 21));
      v5 = v8;
      if ( v8 >= 0 )
      {
        v20 = 0LL;
        v10 = **(_QWORD **)v22;
        v20 = 0LL;
        LODWORD(i) = (*(__int64 (__fastcall **)(_QWORD, __int64 **))(v10 + 24))(*(_QWORD *)v22, &v20);
        if ( (int)i < 0 )
        {
          LibraryQueryFolderTelemetry::LibraryQueryFolder_FailedToFetchFolderScopeLocations<long const &>((int *)&i);
        }
        else
        {
          v21 = 0LL;
          v11 = *v20;
          v21 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v11 + 72))(v20, &v21) >= 0 )
          {
            v12 = 0LL;
            for ( i = 0LL; ; v12 = i )
            {
              v13 = v21;
              v14 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 24LL);
              i = 0LL;
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              if ( v14(v13, 1LL, &i) )
                break;
              v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 40LL))(v18, i);
              v5 = v15;
              if ( v15 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10A,
                  (int)"shell\\shell32\\libraryqueryfolder.cpp",
                  (const char *)(unsigned int)v15);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&i);
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
                goto LABEL_20;
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&i);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
        }
        v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v18)(
                v18,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a2);
        v5 = v16;
        if ( v16 >= 0 )
        {
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
          v5 = 0;
          goto LABEL_27;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x113,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v16);
LABEL_20:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
        goto LABEL_8;
      }
      v9 = 252LL;
    }
    else
    {
      v9 = 249LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v8);
LABEL_8:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
    goto LABEL_27;
  }
  v5 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF4,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)0x80070490LL);
  return v5;
}

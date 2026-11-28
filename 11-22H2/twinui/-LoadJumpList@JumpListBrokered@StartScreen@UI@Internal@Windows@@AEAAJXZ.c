/*
 * XREFs of ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x18000C9DC
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x18000C258 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x18000CD6C (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18000CDAC (--$GetActivationFactory@V-$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CDF0 (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CE4C (--$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___::_ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___ @ 0x1802AFE0C (wil--details--ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___--_ScopeExitFn__lambda_6ffb.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1802B1228 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  HSTRING v4; // rcx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  _QWORD *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, _QWORD); // rdi
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  int v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // r14d
  LPVOID v21; // rbx
  __int64 (__fastcall *v22)(LPVOID, _BYTE *, GUID *, __int64 *); // rdi
  int v23; // eax
  unsigned int v24; // esi
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v26)(_QWORD, GUID *, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, char *); // rsi
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // eax
  void *v35; // rcx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v38; // eax
  unsigned int v39; // esi
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  int v47; // eax
  struct Windows::UI::StartScreen::IJumpListItem *v48; // rbx
  __int64 (__fastcall *v49)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, LPVOID **); // rdi
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  int ppv; // [rsp+28h] [rbp-99h]
  __int64 v55; // [rsp+38h] [rbp-89h] BYREF
  __int64 (__fastcall ***v56)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-81h] BYREF
  __int64 v57; // [rsp+48h] [rbp-79h] BYREF
  __int64 v58; // [rsp+50h] [rbp-71h] BYREF
  __int64 v59; // [rsp+58h] [rbp-69h] BYREF
  __int64 v60; // [rsp+60h] [rbp-61h] BYREF
  __int64 v61; // [rsp+68h] [rbp-59h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v62; // [rsp+70h] [rbp-51h] BYREF
  struct IUnknown *v63; // [rsp+78h] [rbp-49h] BYREF
  LPVOID *v64; // [rsp+80h] [rbp-41h] BYREF
  char v65; // [rsp+88h] [rbp-39h]
  struct IUnknown *v66; // [rsp+90h] [rbp-31h] BYREF
  __int64 v67; // [rsp+98h] [rbp-29h] BYREF
  LPVOID v68; // [rsp+A0h] [rbp-21h] BYREF
  unsigned int v69; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int v70; // [rsp+ACh] [rbp-15h] BYREF
  unsigned int v71; // [rsp+B0h] [rbp-11h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v72; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v73[8]; // [rsp+C0h] [rbp-1h] BYREF
  LPVOID pv[2]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v75; // [rsp+D8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v68 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
  v2 = CoCreateInstance(&CLSID_DestinationList, 0LL, 3u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &v68);
  v3 = v2;
  if ( v2 < 0 )
  {
    v31 = 543LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v2,
      ppv);
    goto LABEL_18;
  }
  v4 = (HSTRING)*((_QWORD *)this + 8);
  if ( v4 )
  {
    v5 = v68;
    v6 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v68 + 24LL);
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    v2 = v6(v5, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v31 = 546LL;
      goto LABEL_21;
    }
  }
  v55 = 0LL;
  v8 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(&v68, &v55);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x226,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_25;
  }
  v57 = 0LL;
  v10 = (_QWORD *)Windows::Internal::StringReference::StringReference((HSTRING *)pv, (const unsigned __int16 (*)[32])v9);
  v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>>(
          *v10,
          &v57);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11,
      ppv);
    goto LABEL_24;
  }
  v59 = 0LL;
  v12 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::UI::StartScreen::IJumpListSerializationStatics>(
          &v57,
          &v59);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12,
      ppv);
    goto LABEL_29;
  }
  v56 = 0LL;
  v13 = v59;
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v59 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
  v15 = v14(v13, qword_18054C660, &v56);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15,
      ppv);
    goto LABEL_28;
  }
  v58 = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
  v17 = (*v56)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 *))v17)(v16, &v58);
  v3 = v18;
  if ( v18 < 0 )
  {
    v32 = 562LL;
    goto LABEL_32;
  }
  v19 = 2;
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v55 + 48LL))(v55, &v70);
  v3 = v18;
  if ( v18 < 0 )
  {
    v32 = 567LL;
    goto LABEL_32;
  }
  v20 = 0;
  if ( !v70 )
  {
LABEL_11:
    v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v56)[8])(v56, v19);
    v3 = v18;
    if ( v18 >= 0 )
    {
      v60 = 0LL;
      v21 = v68;
      v22 = *(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v68 + 32LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v60);
      v23 = v22(v21, v73, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v60);
      v3 = v23;
      if ( v23 < 0 )
      {
        v33 = 622LL;
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v60 + 24LL))(v60, &v71);
        v3 = v23;
        if ( v23 >= 0 )
        {
          v24 = 0;
          if ( v71 )
          {
            while ( 1 )
            {
              v63 = 0LL;
              v45 = v60;
              v46 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v60 + 32LL);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v63);
              v47 = v46(v45, v24, &GUID_00000000_0000_0000_c000_000000000046, &v63);
              v3 = v47;
              if ( v47 < 0 )
                break;
              v62 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
              if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                          this,
                          v63,
                          &v62) >= 0 )
              {
                v64 = 0LL;
                v48 = v62;
                v49 = **(__int64 (__fastcall ***)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, LPVOID **))v62;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
                v50 = v49(v48, &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2, &v64);
                v3 = v50;
                if ( v50 < 0 )
                {
                  v52 = 636LL;
                  goto LABEL_80;
                }
                LOBYTE(v51) = 1;
                v50 = (*((__int64 (__fastcall **)(LPVOID *, __int64))*v64 + 6))(v64, v51);
                v3 = v50;
                if ( v50 < 0 )
                {
                  v52 = 638LL;
                  goto LABEL_80;
                }
                v50 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v58 + 104LL))(
                        v58,
                        v62);
                v3 = v50;
                if ( v50 < 0 )
                {
                  v52 = 640LL;
LABEL_80:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v52,
                    (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                    (const char *)(unsigned int)v50,
                    ppv);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
                  goto LABEL_82;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v63);
              if ( ++v24 >= v71 )
                goto LABEL_15;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x276,
              (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v47,
              ppv);
LABEL_82:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v63);
          }
          else
          {
LABEL_15:
            v67 = 0LL;
            v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
            v26 = **v56;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
            v27 = v26(v25, &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed, &v67);
            v3 = v27;
            if ( v27 < 0 )
            {
              v53 = 646LL;
            }
            else
            {
              v28 = v67;
              v29 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v67 + 48LL);
              WindowsDeleteString(*((HSTRING *)this + 10));
              *((_QWORD *)this + 10) = 0LL;
              v27 = v29(v28, (char *)this + 80);
              v3 = v27;
              if ( v27 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v60);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
                v3 = 0;
                goto LABEL_18;
              }
              v53 = 647LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v53,
              (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v27,
              ppv);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
          }
LABEL_35:
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v60);
          goto LABEL_36;
        }
        v33 = 626LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v23,
        ppv);
      goto LABEL_35;
    }
    v32 = 618LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v18,
      ppv);
    goto LABEL_36;
  }
  while ( 1 )
  {
    *(_OWORD *)pv = 0LL;
    v75 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v55 + 56LL))(v55, v20, 1LL, pv);
    v3 = v18;
    if ( v18 < 0 )
    {
      v32 = 571LL;
      goto LABEL_32;
    }
    v64 = pv;
    v65 = 1;
    v34 = (int)pv[0];
    if ( LODWORD(pv[0]) == 1 )
    {
      v35 = pv[1];
      switch ( LODWORD(pv[1]) )
      {
        case 2:
          v19 = (unsigned int)pv[1];
          break;
        case 1:
          v19 = 1;
          break;
        case 0xFFFFFFFF:
          v19 = 0;
          break;
      }
      goto LABEL_58;
    }
    if ( ((__int64)pv[0] & 0xFFFFFFFD) == 0 )
      break;
LABEL_57:
    v35 = pv[1];
LABEL_58:
    v65 = 0;
    if ( !v34 )
      CoTaskMemFree(v35);
    if ( ++v20 >= v70 )
      goto LABEL_11;
  }
  v61 = 0LL;
  v36 = v55;
  v37 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v55 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
  v38 = v37(v36, v20, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v61);
  v3 = v38;
  if ( v38 < 0 )
  {
    v44 = 600LL;
LABEL_65:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v38,
      ppv);
LABEL_66:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
    wil::details::ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___::_ScopeExitFn__lambda_6ffbdb494516243498fa6cefc630f1ad___(&v64);
    goto LABEL_36;
  }
  v38 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v61 + 24LL))(v61, &v69);
  v3 = v38;
  if ( v38 < 0 )
  {
    v44 = 603LL;
    goto LABEL_65;
  }
  v39 = 0;
  if ( !v69 )
  {
LABEL_56:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
    v34 = (int)pv[0];
    goto LABEL_57;
  }
  while ( 1 )
  {
    v66 = 0LL;
    v40 = v61;
    v41 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v61 + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v66);
    v42 = v41(v40, v39, &GUID_00000000_0000_0000_c000_000000000046, &v66);
    v3 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25F,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v42,
        ppv);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v66);
      goto LABEL_66;
    }
    v72 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(this, v66, &v72) >= 0 )
    {
      v43 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v58 + 104LL))(
              v58,
              v72);
      v3 = v43;
      if ( v43 < 0 )
        break;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v66);
    if ( ++v39 >= v69 )
      goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x264,
    (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v43,
    ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v72);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v66);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v61);
  if ( !LODWORD(pv[0]) )
    CoTaskMemFree(pv[1]);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
  return v3;
}

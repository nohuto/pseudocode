/*
 * XREFs of ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x18001B1B4
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x18001B09C (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001B538 (--$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001B594 (--$GetActivationFactory@V-$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x18001B5D8 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001B618 (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1802983AC (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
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
  int v33; // eax
  void *v34; // rcx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, _QWORD, GUID *, struct Windows::UI::StartScreen::IJumpListItem **); // rdi
  int v37; // eax
  unsigned int v38; // esi
  struct Windows::UI::StartScreen::IJumpListItem *v39; // rbx
  __int64 (__fastcall *v40)(struct Windows::UI::StartScreen::IJumpListItem *, _QWORD, GUID *, struct IUnknown **); // rdi
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  int v47; // eax
  struct Windows::UI::StartScreen::IJumpListItem *v48; // rbx
  __int64 (__fastcall *v49)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, struct IUnknown **); // rdi
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  int ppv; // [rsp+28h] [rbp-89h]
  struct Windows::UI::StartScreen::IJumpListItem *v55; // [rsp+38h] [rbp-79h] BYREF
  struct IUnknown *v56; // [rsp+40h] [rbp-71h] BYREF
  struct IUnknown *v57; // [rsp+48h] [rbp-69h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-61h] BYREF
  LPVOID v59; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v60; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v61; // [rsp+64h] [rbp-4Dh] BYREF
  unsigned int v62; // [rsp+68h] [rbp-49h] BYREF
  __int64 v63; // [rsp+70h] [rbp-41h] BYREF
  __int64 v64; // [rsp+78h] [rbp-39h] BYREF
  __int64 v65; // [rsp+80h] [rbp-31h] BYREF
  __int64 v66; // [rsp+88h] [rbp-29h] BYREF
  __int64 v67; // [rsp+90h] [rbp-21h] BYREF
  __int64 v68; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v69[8]; // [rsp+A0h] [rbp-11h] BYREF
  LPVOID *v70; // [rsp+A8h] [rbp-9h]
  char v71; // [rsp+B0h] [rbp-1h]
  LPVOID pv[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v73; // [rsp+C8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v59 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
  v2 = CoCreateInstance(&CLSID_DestinationList, 0LL, 3u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &v59);
  v3 = v2;
  if ( v2 < 0 )
  {
    v31 = 543LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v2,
      ppv);
    goto LABEL_25;
  }
  v4 = (HSTRING)*((_QWORD *)this + 8);
  if ( v4 )
  {
    v5 = v59;
    v6 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v59 + 24LL);
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    v2 = v6(v5, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v31 = 546LL;
      goto LABEL_28;
    }
  }
  v65 = 0LL;
  v8 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(&v59, &v65);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x226,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_24;
  }
  v68 = 0LL;
  v10 = (_QWORD *)Windows::Internal::StringReference::StringReference((HSTRING *)pv, (const unsigned __int16 (*)[32])v9);
  v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>>(
          *v10,
          &v68);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11,
      ppv);
    goto LABEL_23;
  }
  v67 = 0LL;
  v12 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::UI::StartScreen::IJumpListSerializationStatics>(
          &v68,
          &v67);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12,
      ppv);
    goto LABEL_22;
  }
  v58 = 0LL;
  v13 = v67;
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v67 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  v15 = v14(v13, qword_180550828, &v58);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v15,
      ppv);
    goto LABEL_21;
  }
  v64 = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
  v17 = (*v58)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
  v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 *))v17)(v16, &v64);
  v3 = v18;
  if ( v18 < 0 )
  {
    v32 = 562LL;
    goto LABEL_67;
  }
  v19 = 2;
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v65 + 48LL))(v65, &v61);
  v3 = v18;
  if ( v18 < 0 )
  {
    v32 = 567LL;
    goto LABEL_67;
  }
  v20 = 0;
  if ( !v61 )
  {
LABEL_11:
    v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v58)[8])(v58, v19);
    v3 = v18;
    if ( v18 >= 0 )
    {
      v63 = 0LL;
      v21 = v59;
      v22 = *(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v59 + 32LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v63);
      v23 = v22(v21, v69, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v63);
      v3 = v23;
      if ( v23 < 0 )
      {
        v44 = 622LL;
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v63 + 24LL))(v63, &v62);
        v3 = v23;
        if ( v23 >= 0 )
        {
          v24 = 0;
          if ( v62 )
          {
            while ( 1 )
            {
              v56 = 0LL;
              v45 = v63;
              v46 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v63 + 32LL);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v56);
              v47 = v46(v45, v24, &GUID_00000000_0000_0000_c000_000000000046, &v56);
              v3 = v47;
              if ( v47 < 0 )
                break;
              v55 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
              if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                          this,
                          v56,
                          &v55) >= 0 )
              {
                v57 = 0LL;
                v48 = v55;
                v49 = **(__int64 (__fastcall ***)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, struct IUnknown **))v55;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
                v50 = v49(v48, &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2, &v57);
                v3 = v50;
                if ( v50 < 0 )
                {
                  v52 = 636LL;
                  goto LABEL_82;
                }
                LOBYTE(v51) = 1;
                v50 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v57->__vftable[2].QueryInterface)(v57, v51);
                v3 = v50;
                if ( v50 < 0 )
                {
                  v52 = 638LL;
                  goto LABEL_82;
                }
                v50 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v64 + 104LL))(
                        v64,
                        v55);
                v3 = v50;
                if ( v50 < 0 )
                {
                  v52 = 640LL;
LABEL_82:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v52,
                    (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                    (const char *)(unsigned int)v50,
                    ppv);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
                  goto LABEL_84;
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v56);
              if ( ++v24 >= v62 )
                goto LABEL_15;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x276,
              (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
              (const char *)(unsigned int)v47,
              ppv);
LABEL_84:
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v56);
            goto LABEL_19;
          }
LABEL_15:
          v66 = 0LL;
          v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
          v26 = **v58;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
          v27 = v26(v25, &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed, &v66);
          v3 = v27;
          if ( v27 < 0 )
          {
            v53 = 646LL;
          }
          else
          {
            v28 = v66;
            v29 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v66 + 48LL);
            WindowsDeleteString(*((HSTRING *)this + 10));
            *((_QWORD *)this + 10) = 0LL;
            v27 = v29(v28, (char *)this + 80);
            v3 = v27;
            if ( v27 >= 0 )
            {
              v3 = 0;
LABEL_18:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v66);
LABEL_19:
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v63);
              goto LABEL_20;
            }
            v53 = 647LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v53,
            (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v27,
            ppv);
          goto LABEL_18;
        }
        v44 = 626LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v44,
        (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v23,
        ppv);
      goto LABEL_19;
    }
    v32 = 618LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v18,
      ppv);
    goto LABEL_20;
  }
  while ( 1 )
  {
    *(_OWORD *)pv = 0LL;
    v73 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v65 + 56LL))(v65, v20, 1LL, pv);
    v3 = v18;
    if ( v18 < 0 )
    {
      v32 = 571LL;
      goto LABEL_67;
    }
    v70 = pv;
    v71 = 1;
    v33 = (int)pv[0];
    if ( LODWORD(pv[0]) == 1 )
    {
      v34 = pv[1];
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
      goto LABEL_54;
    }
    if ( ((__int64)pv[0] & 0xFFFFFFFD) == 0 )
      break;
LABEL_53:
    v34 = pv[1];
LABEL_54:
    v71 = 0;
    if ( !v33 )
      CoTaskMemFree(v34);
    if ( ++v20 >= v61 )
      goto LABEL_11;
  }
  v55 = 0LL;
  v35 = v65;
  v36 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v65 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
  v37 = v36(v35, v20, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v55);
  v3 = v37;
  if ( v37 < 0 )
  {
    v43 = 600LL;
    goto LABEL_62;
  }
  v37 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, unsigned int *))(*(_QWORD *)v55 + 24LL))(
          v55,
          &v60);
  v3 = v37;
  if ( v37 < 0 )
  {
    v43 = 603LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v37,
      ppv);
    goto LABEL_63;
  }
  v38 = 0;
  if ( !v60 )
  {
LABEL_52:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
    v33 = (int)pv[0];
    goto LABEL_53;
  }
  while ( 1 )
  {
    v57 = 0LL;
    v39 = v55;
    v40 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v55 + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v57);
    v41 = v40(v39, v38, &GUID_00000000_0000_0000_c000_000000000046, &v57);
    v3 = v41;
    if ( v41 < 0 )
      break;
    v56 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                this,
                v57,
                (struct Windows::UI::StartScreen::IJumpListItem **)&v56) >= 0 )
    {
      v42 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v64 + 104LL))(v64, v56);
      v3 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x264,
          (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v42,
          ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        goto LABEL_59;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v57);
    if ( ++v38 >= v60 )
      goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25F,
    (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v41,
    ppv);
LABEL_59:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v57);
LABEL_63:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
  if ( !LODWORD(pv[0]) )
    CoTaskMemFree(pv[1]);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
  return v3;
}

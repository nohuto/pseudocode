/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18008D470
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18008D070 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9aa9af270ec096660a918104aaba8824_@@@Z @ 0x180121AE0 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9aa9af270ec096660a918104aaba8824_@@@StateRep.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions(void *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING, __int64 *); // rdi
  HRESULT v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, HSTRING, __int64 *); // rdi
  HRESULT v36; // eax
  int v37; // edx
  unsigned int v38; // r8d
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // edi
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // eax
  StateRepoHelpers *v51; // rcx
  __int64 (__fastcall ***v52)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v53)(_QWORD, GUID *, _QWORD *); // rcx
  void *v54; // rcx
  _QWORD *v55; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-11h] BYREF
  __int64 v83; // [rsp+40h] [rbp-9h] BYREF
  __int64 v84; // [rsp+48h] [rbp-1h] BYREF
  __int64 v85; // [rsp+50h] [rbp+7h] BYREF
  unsigned int v86; // [rsp+58h] [rbp+Fh] BYREF
  StateRepoHelpers *v87; // [rsp+60h] [rbp+17h] BYREF
  __int64 (__fastcall ***v88)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+1Fh] BYREF
  __int64 (__fastcall ***v89)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+2Fh] BYREF
  _QWORD *v91; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v83 = a3;
  v91 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a3 + 144LL))(a3, &v91);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_29;
  }
  v86 = 0;
  pv = 0LL;
  v7 = *v91;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v6 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *, char *))(v7 + 752))(
         v91,
         &v86,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v8 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( v6 >= 0 )
  {
    v89 = 0LL;
    v9 = SRDictionaryToPropertySet(v86, pv, &v89);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v9);
LABEL_25:
      v53 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v53)[2])(v53);
      }
      goto LABEL_27;
    }
    v88 = 0LL;
    v85 = 0LL;
    v10 = (**v89)(v89, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v85);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v10);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
        &v85,
        v57,
        v58,
        v59);
      goto LABEL_45;
    }
    v84 = 0LL;
    v14 = v85;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v85 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
      &v84,
      v11,
      v12,
      v13);
    string = 0LL;
    v16 = WindowsCreateStringReference(L"FileTypeAssociation", 0x13u, &hstringHeader, &string);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
      __debugbreak();
    }
    v19 = v15(v14, string, &v84);
    v23 = v19;
    string = 0LL;
    if ( v19 < 0 )
    {
      v6 = -2147483637;
      if ( v19 == -2147483637 )
      {
LABEL_43:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          &v84,
          v20,
          v21,
          v22);
        goto LABEL_44;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
        &v84,
        v60,
        v61,
        v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
        &v85,
        v63,
        v64,
        v65);
      v6 = v23;
    }
    else
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v84)(
             v84,
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &v88);
      if ( (unsigned int)(v6 + 2147467263) > 1 )
      {
        if ( v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v84,
            v24,
            v25,
            v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v85,
            v27,
            v28,
            v29);
          goto LABEL_13;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
          (const char *)(unsigned int)v6);
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
        &v84,
        v24,
        v25,
        v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
        &v85,
        v66,
        v67,
        v68);
      if ( v6 >= 0 )
      {
LABEL_13:
        v87 = 0LL;
        v84 = 0LL;
        v30 = (**v88)(v88, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v84);
        v6 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
            (const char *)(unsigned int)v30);
LABEL_54:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v84,
            v69,
            v70,
            v71);
          goto LABEL_32;
        }
        v85 = 0LL;
        v34 = v84;
        v35 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v84 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          &v85,
          v31,
          v32,
          v33);
        string = 0LL;
        v36 = WindowsCreateStringReference(L"SupportedFileTypes", 0x12u, &hstringHeader, &string);
        if ( v36 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v36, v37, v38);
          __debugbreak();
        }
        v39 = v35(v34, string, &v85);
        v43 = v39;
        string = 0LL;
        if ( v39 < 0 )
        {
          v6 = -2147483637;
          if ( v39 == -2147483637 )
          {
LABEL_53:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
              &v85,
              v40,
              v41,
              v42);
            goto LABEL_54;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
            (const char *)(unsigned int)v39);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v85,
            v72,
            v73,
            v74);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v84,
            v75,
            v76,
            v77);
          v6 = v43;
        }
        else
        {
          v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, StateRepoHelpers **))v85)(
                 v85,
                 &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 &v87);
          if ( (unsigned int)(v6 + 2147467263) > 1 )
          {
            if ( v6 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                &v85,
                v44,
                v45,
                v46);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                &v84,
                v47,
                v48,
                v49);
              goto LABEL_19;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x30,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
              (const char *)(unsigned int)v6);
            goto LABEL_53;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v85,
            v44,
            v45,
            v46);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &v84,
            v78,
            v79,
            v80);
          if ( v6 >= 0 )
          {
LABEL_19:
            hstringHeader.Reserved.Reserved1 = a1;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v83;
            v50 = StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9aa9af270ec096660a918104aaba8824_>(v87);
            v6 = v50;
            if ( v50 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x207,
                (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                (const char *)(unsigned int)v50);
            else
              v6 = 0;
LABEL_21:
            v51 = v87;
            if ( v87 )
            {
              v87 = 0LL;
              (*(void (__fastcall **)(StateRepoHelpers *))(*(_QWORD *)v51 + 16LL))(v51);
            }
            goto LABEL_23;
          }
        }
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x200,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_21;
      }
    }
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FC,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
LABEL_23:
    v52 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v52)[2])(v52);
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F6,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  v54 = pv;
  pv = 0LL;
  if ( v54 )
    CoTaskMemFree(v54);
LABEL_29:
  v55 = v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v55 + 16LL))(v55);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of SHDefExtractIconW @ 0x18000F160
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18000DAC8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18000EBF8 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconA @ 0x180318780 (SHDefExtractIconA.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180352660 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180354B40 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18000F2E0 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18000F358 (--$ExpandEnvAndSearchPath@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18006B35C (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008AF2C (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x1800AF9C0 (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180317700 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 */

HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  __int64 v6; // rsi
  char v8; // r15
  __int64 v10; // rdx
  unsigned __int16 *v11; // rbx
  UINT v12; // ecx
  unsigned int v13; // r14d
  int v14; // edi
  unsigned int v15; // r13d
  int Icons; // edi
  HICON **v17; // rdx
  HICON *v18; // rcx
  HICON v19; // rax
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r15
  int *v27; // r13
  HICON v28; // rax
  int v29; // [rsp+20h] [rbp-79h]
  HICON hIcon; // [rsp+58h] [rbp-41h] BYREF
  struct IImageList2 *v32; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v33; // [rsp+68h] [rbp-31h] BYREF
  __int128 v34; // [rsp+70h] [rbp-29h] BYREF
  __int128 v35; // [rsp+80h] [rbp-19h]
  HICON v36[2]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v6 = 0LL;
  v33 = 0LL;
  v8 = uFlags;
  if ( (int)wil::ExpandEnvAndSearchPath<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              pszIconFile,
              &v33) < 0 )
  {
    if ( (v8 & 8) == 0 || (v8 & 0x20) == 0 )
    {
LABEL_19:
      LODWORD(v6) = -2147467259;
      goto LABEL_18;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &hIcon,
      pszIconFile,
      -1LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v33,
      hIcon);
    hIcon = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hIcon);
    v11 = v33;
    if ( !v33 )
    {
      LODWORD(v6) = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x655,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
        (const char *)0x8007000ELL,
        v29);
      goto LABEL_18;
    }
  }
  else
  {
    v11 = v33;
  }
  v12 = nIconSize;
  v13 = 0;
  v34 = 0LL;
  v35 = 0LL;
  *(_OWORD *)v36 = 0LL;
  if ( nIconSize <= 2 )
  {
    v21 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v10);
    v12 = *(unsigned __int16 *)(v21 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v23, v22) + 56) << 16);
  }
  if ( phiconLarge )
  {
    v14 = (unsigned __int16)v12;
    v13 = 1;
    DWORD2(v34) = (unsigned __int16)v12;
    *(_QWORD *)&v34 = phiconLarge;
  }
  else
  {
    v14 = DWORD2(v34);
  }
  if ( phiconSmall )
  {
    v24 = 2LL * v13++;
    *((_QWORD *)&v34 + v24) = phiconSmall;
    *((_DWORD *)&v34 + 2 * v24 + 2) = HIWORD(v12);
    v14 = DWORD2(v34);
  }
  if ( !v13 )
    goto LABEL_18;
  v15 = WORD4(v34) | (WORD4(v35) << 16);
  Global_WindowsStorage_lrFlags();
  if ( (v8 & 1) != 0 )
  {
    v25 = DWORD2(v35);
    if ( v14 > SDWORD2(v35) )
      v25 = v14;
    hIcon = 0LL;
    Icons = _ExtractIcons(v11, (unsigned int)iIndex, (unsigned int)(v25 / 2), (unsigned int)(v25 / 2), &hIcon);
    if ( Icons > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v32) < 0 )
      {
        Icons = -1;
      }
      else
      {
        v26 = 0LL;
        v27 = (int *)&v34 + 2;
        while ( 1 )
        {
          v28 = SimulateDocIcon(v32, hIcon, *v27, *v27);
          v36[v26] = v28;
          if ( !v28 )
            break;
          ++v26;
          v27 += 4;
          if ( v26 >= v13 )
            goto LABEL_34;
        }
        _DestroyIcons(v36, v13);
        Icons = -1;
LABEL_34:
        ((void (__fastcall *)(struct IImageList2 *))v32->lpVtbl->Release)(v32);
        if ( Icons > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v11, v13);
      }
      DestroyIcon(hIcon);
    }
  }
  else
  {
    Icons = _ExtractIcons(v11, (unsigned int)iIndex, v15, v15, v36);
  }
  if ( Icons < 0 )
    goto LABEL_19;
  if ( !Icons )
  {
    LODWORD(v6) = 1;
LABEL_18:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
    return v6;
  }
  v17 = (HICON **)&v34;
  do
  {
    v18 = *v17;
    v17 += 2;
    v19 = v36[v6++];
    *v18 = v19;
  }
  while ( v6 < v13 );
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v33);
  return 0;
}

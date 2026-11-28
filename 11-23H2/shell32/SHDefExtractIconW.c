/*
 * XREFs of SHDefExtractIconW @ 0x180030D40
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18002F6C0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800307D4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconA @ 0x180317F90 (SHDefExtractIconA.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180351E70 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180354350 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18002D680 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180030EC0 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 *     ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180030F38 (--$ExpandEnvAndSearchPath@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800855BC (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x18008D198 (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180316F10 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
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
  unsigned __int16 *v10; // rbx
  UINT v11; // ecx
  unsigned int v12; // r14d
  int v13; // edi
  unsigned int v14; // r13d
  int Icons; // edi
  HICON **v16; // rdx
  HICON *v17; // rcx
  HICON v18; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // r15
  int *v24; // r13
  HICON v25; // rax
  int v26; // [rsp+20h] [rbp-79h]
  HICON hIcon; // [rsp+58h] [rbp-41h] BYREF
  struct IImageList2 *v29; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v30; // [rsp+68h] [rbp-31h] BYREF
  __int128 v31; // [rsp+70h] [rbp-29h] BYREF
  __int128 v32; // [rsp+80h] [rbp-19h]
  HICON v33[2]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v6 = 0LL;
  v30 = 0LL;
  v8 = uFlags;
  if ( (int)wil::ExpandEnvAndSearchPath<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              pszIconFile,
              &v30) < 0 )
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
      &v30,
      hIcon);
    hIcon = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hIcon);
    v10 = v30;
    if ( !v30 )
    {
      LODWORD(v6) = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x655,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
        (const char *)0x8007000ELL,
        v26);
      goto LABEL_18;
    }
  }
  else
  {
    v10 = v30;
  }
  v11 = nIconSize;
  v12 = 0;
  v31 = 0LL;
  v32 = 0LL;
  *(_OWORD *)v33 = 0LL;
  if ( nIconSize <= 2 )
  {
    v20 = Global_WindowsStorage_Untyped_rgshil();
    v11 = *(unsigned __int16 *)(v20 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil() + 56) << 16);
  }
  if ( phiconLarge )
  {
    v13 = (unsigned __int16)v11;
    v12 = 1;
    DWORD2(v31) = (unsigned __int16)v11;
    *(_QWORD *)&v31 = phiconLarge;
  }
  else
  {
    v13 = DWORD2(v31);
  }
  if ( phiconSmall )
  {
    v21 = 2LL * v12++;
    *((_QWORD *)&v31 + v21) = phiconSmall;
    *((_DWORD *)&v31 + 2 * v21 + 2) = HIWORD(v11);
    v13 = DWORD2(v31);
  }
  if ( !v12 )
    goto LABEL_18;
  v14 = WORD4(v31) | (WORD4(v32) << 16);
  Global_WindowsStorage_lrFlags();
  if ( (v8 & 1) != 0 )
  {
    v22 = DWORD2(v32);
    if ( v13 > SDWORD2(v32) )
      v22 = v13;
    hIcon = 0LL;
    Icons = _ExtractIcons(v10, (unsigned int)iIndex, (unsigned int)(v22 / 2), (unsigned int)(v22 / 2), &hIcon);
    if ( Icons > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v29) < 0 )
      {
        Icons = -1;
      }
      else
      {
        v23 = 0LL;
        v24 = (int *)&v31 + 2;
        while ( 1 )
        {
          v25 = SimulateDocIcon(v29, hIcon, *v24, *v24);
          v33[v23] = v25;
          if ( !v25 )
            break;
          ++v23;
          v24 += 4;
          if ( v23 >= v12 )
            goto LABEL_34;
        }
        _DestroyIcons(v33, v12);
        Icons = -1;
LABEL_34:
        ((void (__fastcall *)(struct IImageList2 *))v29->lpVtbl->Release)(v29);
        if ( Icons > 0 )
          IconCache_RememberRecentlyExtractedIconsW(v10, v12);
      }
      DestroyIcon(hIcon);
    }
  }
  else
  {
    Icons = _ExtractIcons(v10, (unsigned int)iIndex, v14, v14, v33);
  }
  if ( Icons < 0 )
    goto LABEL_19;
  if ( !Icons )
  {
    LODWORD(v6) = 1;
LABEL_18:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v30);
    return v6;
  }
  v16 = (HICON **)&v31;
  do
  {
    v17 = *v16;
    v16 += 2;
    v18 = v33[v6++];
    *v17 = v18;
  }
  while ( v6 < v12 );
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v30);
  return 0;
}

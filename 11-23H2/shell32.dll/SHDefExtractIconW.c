/*
 * XREFs of SHDefExtractIconW
 * Callers:
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     SHDefExtractIconA
 * Callees:
 *     ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IconCache_RememberRecentlyExtractedIconsW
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
  __int16 v8; // r15
  __int64 v10; // rdx
  const char *v11; // r9
  unsigned __int16 *v12; // rbx
  UINT v13; // ecx
  unsigned int v14; // r14d
  int v15; // edi
  int v16; // r13d
  UINT *v17; // rax
  UINT v18; // r8d
  int Icons; // edi
  HICON **v20; // rdx
  HICON *v21; // rcx
  HICON v22; // rax
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // r15
  signed int *v30; // r13
  HICON v31; // rax
  __int64 v32; // [rsp+28h] [rbp-71h]
  __int64 v33; // [rsp+40h] [rbp-59h]
  HICON hIcon; // [rsp+58h] [rbp-41h] BYREF
  struct IImageList2 *v36; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v37; // [rsp+68h] [rbp-31h] BYREF
  __int128 v38; // [rsp+70h] [rbp-29h] BYREF
  __int128 v39; // [rsp+80h] [rbp-19h]
  HICON v40[2]; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v6 = 0LL;
  v37 = 0LL;
  v8 = uFlags;
  if ( (int)wil::ExpandEnvAndSearchPath<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)pszIconFile,
              (LPVOID *)&v37) < 0 )
  {
    if ( (v8 & 8) == 0 || (v8 & 0x20) == 0 )
    {
LABEL_21:
      LODWORD(v6) = -2147467259;
      goto LABEL_20;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &hIcon,
      (char *)pszIconFile,
      0xFFFFFFFFFFFFFFFFuLL,
      v11);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v37,
      hIcon);
    hIcon = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&hIcon);
    v12 = v37;
    if ( !v37 )
    {
      LODWORD(v6) = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1621LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_20;
    }
  }
  else
  {
    v12 = v37;
  }
  v13 = nIconSize;
  v14 = 0;
  v38 = 0LL;
  v39 = 0LL;
  *(_OWORD *)v40 = 0LL;
  if ( nIconSize <= 2 )
  {
    v24 = Global_WindowsStorage_Untyped_rgshil(nIconSize, v10);
    v13 = *(unsigned __int16 *)(v24 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v26, v25) + 56) << 16);
  }
  if ( phiconLarge )
  {
    v15 = (unsigned __int16)v13;
    v14 = 1;
    DWORD2(v38) = (unsigned __int16)v13;
    *(_QWORD *)&v38 = phiconLarge;
  }
  else
  {
    v15 = DWORD2(v38);
  }
  if ( phiconSmall )
  {
    v27 = 2LL * v14++;
    *((_QWORD *)&v38 + v27) = phiconSmall;
    *((_DWORD *)&v38 + 2 * v27 + 2) = HIWORD(v13);
    v15 = DWORD2(v38);
  }
  if ( !v14 )
  {
    goto LABEL_20;
  }
  v16 = WORD4(v38) | (WORD4(v39) << 16);
  v17 = (UINT *)Global_WindowsStorage_lrFlags();
  v18 = *v17 | 0x10000;
  if ( (v8 & 0x100) == 0 )
  {
    v18 = *v17;
  }
  if ( (v8 & 1) != 0 )
  {
    v28 = DWORD2(v39);
    if ( v15 > SDWORD2(v39) )
    {
      v28 = v15;
    }
    hIcon = 0LL;
    Icons = _ExtractIcons(v12, iIndex, v28 / 2, v28 / 2, &hIcon, v32, 1u, v18, v33, v8);
    if ( Icons > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v36) < 0 )
      {
        Icons = -1;
      }
      else
      {
        v29 = 0LL;
        v30 = (signed int *)&v38 + 2;
        while ( 1 )
        {
          v31 = SimulateDocIcon(v36, hIcon, *v30, *v30);
          v40[v29] = v31;
          if ( !v31 )
          {
            break;
          }
          ++v29;
          v30 += 4;
          if ( v29 >= v14 )
          {
            goto LABEL_36;
          }
        }
        _DestroyIcons(v40, v14);
        Icons = -1;
LABEL_36:
        ((void (__fastcall *)(struct IImageList2 *))v36->lpVtbl->Release)(v36);
        if ( Icons > 0 )
        {
          IconCache_RememberRecentlyExtractedIconsW((char *)v12, iIndex, 1, (__int64 *)v40, v14);
        }
      }
      DestroyIcon(hIcon);
    }
  }
  else
  {
    Icons = _ExtractIcons(v12, iIndex, v16, v16, v40, v32, v14, v18, v33, v8);
  }
  if ( Icons < 0 )
  {
    goto LABEL_21;
  }
  if ( !Icons )
  {
    LODWORD(v6) = 1;
LABEL_20:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v37);
    return v6;
  }
  v20 = (HICON **)&v38;
  do
  {
    v21 = *v20;
    v20 += 2;
    v22 = v40[v6++];
    *v21 = v22;
  }
  while ( v6 < v14 );
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v37);
  return 0;
}

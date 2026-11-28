/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802338B0
 * Callers:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18022FF38 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     GetSupportedProtocols @ 0x180273ED8 (GetSupportedProtocols.c)
 *     TryMakeUniqueName @ 0x180286138 (TryMakeUniqueName.c)
 *     SHGetNetResource @ 0x1802CF2F0 (SHGetNetResource.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1802E70A0 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18030213C (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18038B04C (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18039E4A4 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1803A1DDC (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803C1330 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1803C4E88 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1803C6540 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x1803C9CFC (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1804BC728 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1804C1D60 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x18051C074 (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x18052AD70 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x1805A64B0 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 * Callees:
 *     StringExValidateDestW @ 0x180163C30 (StringExValidateDestW.c)
 *     StringCopyWorkerW_2 @ 0x180233A38 (StringCopyWorkerW_2.c)
 *     StringExHandleFillBehindNullW @ 0x180233AB4 (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x180233AE0 (StringExHandleOtherFlagsW_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  HRESULT v8; // ebx
  const wchar_t *v9; // r8
  wchar_t *v10; // r12
  size_t v11; // rsi
  const WCHAR *v12; // rax
  size_t v13; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-30h]
  size_t pcchNewDestLength; // [rsp+30h] [rbp-20h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 **v18; // [rsp+40h] [rbp-10h]

  v18 = a4;
  v8 = StringExValidateDestW(pszDest, cchDest, (const size_t)a3, dwFlags);
  if ( v8 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    ppszDestEnd = pszDest;
    v10 = pszDest;
    pcchNewDestLength = cchDest;
    v11 = cchDest;
    if ( (dwFlags & 0x100) != 0 )
    {
      v12 = &pszStart;
      if ( v9 )
        v12 = v9;
      v9 = v12;
    }
    v8 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( cchDest )
        *pszDest = 0;
    }
    else if ( cchDest )
    {
      pcchNewDestLength = 0LL;
      v8 = StringCopyWorkerW_2(pszDest, cchDest, &pcchNewDestLength, v9, (size_t)pcchRemaining);
      v13 = pcchNewDestLength;
      v11 = cchDest - pcchNewDestLength;
      pcchNewDestLength = cchDest - pcchNewDestLength;
      v10 = &pszDest[v13];
      ppszDestEnd = v10;
      if ( v8 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 )
          StringExHandleFillBehindNullW(&pszDest[v13], 2 * v11, dwFlags);
        goto LABEL_14;
      }
    }
    else
    {
      if ( !*v9 )
      {
LABEL_14:
        if ( v18 )
          *v18 = v10;
        if ( a5 )
          *a5 = v11;
        return (unsigned int)v8;
      }
      v8 = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      StringExHandleOtherFlagsW_0(pszDest, 2 * cchDest, 0LL, &ppszDestEnd, &pcchNewDestLength, dwFlags);
      v10 = ppszDestEnd;
      v11 = pcchNewDestLength;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_14;
  }
  return (unsigned int)v8;
}

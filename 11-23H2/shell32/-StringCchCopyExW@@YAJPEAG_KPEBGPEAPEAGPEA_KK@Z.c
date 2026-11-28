/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801A4384
 * Callers:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1801ADE08 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     GetSupportedProtocols @ 0x1802B7298 (GetSupportedProtocols.c)
 *     TryMakeUniqueName @ 0x1802D4C4C (TryMakeUniqueName.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1802F187C (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     SHGetNetResource @ 0x180327740 (SHGetNetResource.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180355C6C (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18040BEDC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18041EFF0 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x180422A88 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180441D10 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x180445198 (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x180446780 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18044A0CC (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x18053C748 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x180546A10 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x1805B3A98 (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1805BF780 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x180653B00 (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     StringCopyWorkerW_1 @ 0x18010BFD0 (StringCopyWorkerW_1.c)
 *     StringExHandleFillBehindNullW @ 0x18010C04C (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x18010C078 (StringExHandleOtherFlagsW_0.c)
 *     StringExValidateSrcW @ 0x18010C138 (StringExValidateSrcW.c)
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
  wchar_t *v9; // r12
  size_t v10; // r14
  size_t v11; // rdx
  size_t v12; // r8
  size_t v13; // rax
  size_t *pcchRemaining; // [rsp+20h] [rbp-48h]
  size_t pcchNewDestLength; // [rsp+30h] [rbp-38h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 **v18; // [rsp+40h] [rbp-28h]
  STRSAFE_PCNZWCH ppszSrc; // [rsp+48h] [rbp-20h] BYREF

  ppszSrc = a3;
  v18 = a4;
  v8 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
    return (unsigned int)v8;
  }
  ppszDestEnd = pszDest;
  pcchNewDestLength = cchDest;
  v9 = pszDest;
  v10 = cchDest;
  v8 = StringExValidateSrcW(&ppszSrc, 0LL, 0x80070057uLL, dwFlags);
  if ( v8 >= 0 )
  {
    if ( (dwFlags & 0xFFFFE000) == 0 )
    {
      if ( cchDest )
      {
        pcchNewDestLength = v11;
        v8 = StringCopyWorkerW_1(pszDest, cchDest, &pcchNewDestLength, ppszSrc, (size_t)pcchRemaining);
        v13 = pcchNewDestLength;
        v10 = cchDest - pcchNewDestLength;
        pcchNewDestLength = cchDest - pcchNewDestLength;
        v9 = &pszDest[v13];
        ppszDestEnd = v9;
        if ( v8 < 0 )
          goto LABEL_14;
        if ( (dwFlags & 0x200) != 0 && v10 > 1 )
          StringExHandleFillBehindNullW(&pszDest[v13], 2 * v10, dwFlags);
      }
      else if ( *ppszSrc != (_WORD)v11 )
      {
        if ( !pszDest )
        {
          v8 = v12;
          goto LABEL_14;
        }
        v8 = -2147024774;
      }
      if ( v8 >= 0 )
      {
LABEL_19:
        if ( v18 )
          *v18 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      goto LABEL_14;
    }
    v8 = v12;
  }
  if ( cchDest )
    *pszDest = v11;
LABEL_14:
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    StringExHandleOtherFlagsW_0(pszDest, 2 * cchDest, v12, &ppszDestEnd, &pcchNewDestLength, dwFlags);
    v9 = ppszDestEnd;
    v10 = pcchNewDestLength;
  }
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    goto LABEL_19;
  return (unsigned int)v8;
}

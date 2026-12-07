/*
 * XREFs of ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z
 *     ?_CreateUri@@YAJPEBGPEAPEAUIUri@@@Z
 *     ?_ValidateUri@@YAJPEAUIUri@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 *     WPP_SF_d
 */

__int64 __fastcall _ValidateAndConvertMsAppxUri(const unsigned __int16 *a1, const unsigned __int16 *a2, char **a3)
{
  int PackageInfo; // ebx
  int v6; // eax
  const unsigned __int16 **v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  struct IUri *v11; // [rsp+40h] [rbp+18h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  PackageInfo = _CreatePackageInfo(a1, (unsigned __int8 **)&bstrString);
  if ( PackageInfo >= 0 )
  {
    v6 = _CreateUri(a2, &v11);
    v7 = (const unsigned __int16 **)bstrString;
    PackageInfo = v6;
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids, v6);
      }
    }
    else
    {
      PackageInfo = _ValidateUri(v11);
      if ( PackageInfo < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            PackageInfo);
        }
      }
      else
      {
        PackageInfo = _AppxUriToResourceUri(v11, v7[6], &bstrString);
        if ( PackageInfo >= 0 )
        {
          PackageInfo = _AllocString<CTCoAllocPolicy>(v9, v8, bstrString, a3);
          SysFreeString(bstrString);
        }
      }
      ((void (__fastcall *)(struct IUri *))v11->lpVtbl->Release)(v11);
    }
    CoTaskMemFree_0(v7);
  }
  return (unsigned int)PackageInfo;
}

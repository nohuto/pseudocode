/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 * Callers:
 *     ??R_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@QEBAJPEAG_KPEA_K@Z
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z
 *     ?_ValidateIDNetResource@CNetFolderUI@@CAPEBUIDNETRESOURCE@@PEBU2@@Z
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
LABEL_13:
    if ( a3 )
    {
      *a3 = 0LL;
    }
    return result;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
    {
      break;
    }
    ++a1;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( i )
    {
      *a3 = a2 - i;
    }
    else
    {
      *a3 = 0LL;
    }
  }
  if ( !i )
  {
    goto LABEL_13;
  }
  return result;
}

/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800D7970
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800B22A0 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180175388 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x180222880 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x1802FA190 (-_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z.c)
 *     ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z @ 0x1802FADD0 (-_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1802FAF0C (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1802FB104 (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z @ 0x1802FB45C (-_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180389608 (-_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18041EA78 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180465F70 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805495C4 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x18055E270 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180594EA8 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4, void **a5)
{
  int v7; // esi
  LSTATUS v8; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  hkey = a1;
  if ( a2 && *a2 )
  {
    v7 = 1;
    v8 = RegOpenKeyExW(a1, a2, 0, 1u, &hkey);
    if ( v8 )
    {
LABEL_11:
      *a5 = 0LL;
      if ( v8 > 0 )
        return (unsigned __int16)v8 | 0x80070000;
      return (unsigned int)v8;
    }
    a1 = hkey;
  }
  else
  {
    v7 = 0;
  }
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v8 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v8 )
      {
        if ( RegGetValueW(hkey, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v8 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v8 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v8 = 14;
    }
  }
  if ( v7 )
    RegCloseKey(hkey);
  if ( v8 )
    goto LABEL_11;
  return (unsigned int)v8;
}

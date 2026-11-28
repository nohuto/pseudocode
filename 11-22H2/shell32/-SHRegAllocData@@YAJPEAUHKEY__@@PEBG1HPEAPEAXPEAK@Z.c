/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CE324
 * Callers:
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180091170 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D4E0E (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z @ 0x18034DEC0 (-_AllocStringWithREGSAM@@YAJPEAUHKEY__@@PEBGKPEAPEAG@Z.c)
 *     ?_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z @ 0x18034EAF8 (-_GetAppPathKeyHelper@@YAJPEAUHKEY__@@PEBGPEAPEAU1@@Z.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x18034EC34 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x18034EE2C (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z @ 0x18034F098 (-_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x180369D10 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x18040B048 (-_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804A3A04 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804EE23C (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ @ 0x1805D7AC0 (-IsCTAPolicyActive@GraphRecentItems@@YA_NXZ.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E9688 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180614E48 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x18064460C (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4, void **a5)
{
  int v7; // esi
  LSTATUS ValueW; // eax
  LSTATUS v9; // ebx
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = a1;
  if ( a2 && *a2 )
  {
    v7 = 1;
    v9 = RegOpenKeyExW(a1, a2, 0, 1u, &phkResult);
    if ( v9 )
    {
LABEL_8:
      *a5 = 0LL;
      if ( v9 > 0 )
        return (unsigned __int16)v9 | 0x80070000;
      return (unsigned int)v9;
    }
    a1 = phkResult;
  }
  else
  {
    v7 = 0;
  }
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v9 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v9 )
      {
        if ( RegGetValueW(phkResult, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v9 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v9 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v9 = 14;
    }
  }
  if ( v7 )
    RegCloseKey(phkResult);
  if ( v9 )
    goto LABEL_8;
  return (unsigned int)v9;
}

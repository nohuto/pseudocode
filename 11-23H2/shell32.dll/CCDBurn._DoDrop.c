/*
 * XREFs of ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 * Callers:
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     OpenFolderIfNotAlreadyOpen
 *     WPP_SF_
 *     WPP_SF_D
 */

__int64 __fastcall CCDBurn::_DoDrop(CCDBurn *this, struct IDataObject *a2, int a3)
{
  int DriveIndexForVolumeName; // ebx
  int v7; // eax
  int v8; // ebx
  BOOL v9; // esi
  int iDrive; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a3);
  }
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((char *)this + 132, &iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(
           *((HWND *)this + 88),
           (unsigned int)iDrive,
           (const unsigned __int16 *)this + 66,
           0);
    if ( v7 == 2 )
    {
      v8 = 1;
    }
    else
    {
      if ( v7 != 3 )
      {
        DriveIndexForVolumeName = -2147467259;
        if ( v7 == 1 )
        {
          return (unsigned int)-2147023673;
        }
        return (unsigned int)DriveIndexForVolumeName;
      }
      v8 = 0;
    }
    v9 = CCDBurn::_HasFiles(*((ITEMIDLIST **)this + 82), v8 ^ 1u) == 0;
    if ( v8 )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation((HWND *)this, *((const ITEMIDLIST **)this + 82), a2, a3);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist((LPCITEMIDLIST *)this);
      if ( DriveIndexForVolumeName < 0 )
      {
        return (unsigned int)DriveIndexForVolumeName;
      }
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl((LPCITEMIDLIST *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( DriveIndexForVolumeName < 0 )
      {
        return (unsigned int)DriveIndexForVolumeName;
      }
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation((HWND *)this, (const ITEMIDLIST *)pv, a2, a3);
      CoTaskMemFree(pv);
    }
    if ( DriveIndexForVolumeName >= 0 && v9 && !(unsigned int)CCDBurn::_IsBurningNow() )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      }
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(iDrive, (LPITEMIDLIST *)&pv);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}

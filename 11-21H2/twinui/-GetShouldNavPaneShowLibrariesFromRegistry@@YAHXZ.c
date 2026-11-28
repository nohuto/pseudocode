/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803F3AC8
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18032F160 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 GetShouldNavPaneShowLibrariesFromRegistry(void)
{
  LSTATUS ValueW; // eax
  signed int v1; // ecx
  unsigned int v2; // edx
  bool v3; // zf
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
             L"System.IsPinnedToNameSpaceTree",
             0x10000012u,
             &v6,
             &v5,
             &v7);
  v1 = ValueW;
  v2 = 1;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v1) = 13;
    }
    else if ( ValueW <= 0 )
    {
LABEL_13:
      ValueW = v5;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  LOWORD(v1) = 13;
  if ( v6 != 4 )
  {
    if ( v7 == 4 && (unsigned __int16)(v5 - 48) <= 1u )
    {
      v1 = 0;
      ValueW = 0;
      v3 = (_WORD)v5 == 49;
      goto LABEL_5;
    }
    goto LABEL_12;
  }
  if ( v5 > 1 )
  {
LABEL_12:
    v1 = (unsigned __int16)v1 | 0x80070000;
    goto LABEL_13;
  }
  v1 = 0;
  v3 = v5 == 1;
LABEL_5:
  LOBYTE(ValueW) = v3;
LABEL_14:
  if ( v1 < 0 || !ValueW )
    return 0;
  return v2;
}

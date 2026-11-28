/*
 * XREFs of ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x18026745C
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x180261298 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x180263618 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeKnownFolderDefinitionFields @ 0x18026E0A8 (FreeKnownFolderDefinitionFields.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_GetStagingAreaLocalizedResource(char *a1)
{
  int v2; // ebx
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+30h] [rbp-98h] BYREF
  __int64 v5; // [rsp+A0h] [rbp-28h] BYREF
  void *ppv; // [rsp+A8h] [rbp-20h] BYREF

  ppv = 0LL;
  v2 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v2 = (*(__int64 (__fastcall **)(void *, const GUID *, __int64 *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           &FOLDERID_CDBurning,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, KNOWNFOLDER_DEFINITION *))(*(_QWORD *)v5 + 88LL))(v5, &pKFD);
      if ( v2 >= 0 )
      {
        if ( pKFD.pszLocalizedName )
          v2 = StringCchCopyW(a1, 260LL, (char *)pKFD.pszLocalizedName);
        else
          v2 = -2147023728;
        FreeKnownFolderDefinitionFields(&pKFD);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v2;
}

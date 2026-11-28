/*
 * XREFs of GetPackageVolumeSisPath @ 0x1800619C0
 * Callers:
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x1800610B4 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x1800618DC (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetPackagePathOnVolume @ 0x180158470 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x180061B3C (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageVolumeSisPath(unsigned int a1, DWORD *a2, BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int PersistedRegKeyPath; // eax
  WCHAR *v9; // rbx
  unsigned int Value; // edi
  LSTATUS v11; // eax
  DWORD v12; // ecx
  DWORD cbData[2]; // [rsp+30h] [rbp-40h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 v17[12]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  if ( !a2 || *a2 && !a3 )
    return 87LL;
  v6 = Common::UInt32::Encode(a1, v17, (unsigned int)a3, Type);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)Type = 0LL;
    *(_QWORD *)cbData = v17;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxPackageVolumes,
                            (const unsigned __int16 **)cbData,
                            1uLL,
                            (unsigned __int16 **)Type);
    v9 = *(WCHAR **)Type;
    Value = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
      goto LABEL_17;
    }
    v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, *(PCWSTR *)Type, 0, 0x20119u, &hKey, 0LL);
    if ( v11 )
    {
      if ( v11 != 2 )
      {
        Value = v11;
        goto LABEL_17;
      }
      if ( a1 != 1 )
      {
        Value = 1168;
        goto LABEL_17;
      }
      goto LABEL_18;
    }
    cbData[0] = 2 * *a2;
    Value = RegQueryValueExW(hKey, L"SisPath", 0LL, Type, a3, cbData);
    RegCloseKey(hKey);
    if ( Value != 234 && (Value || a3) )
    {
      if ( Value == 2 )
      {
LABEL_18:
        Value = 1358;
        goto LABEL_17;
      }
      if ( !Value )
      {
        if ( Type[0] == 1 )
        {
          v12 = cbData[0];
          if ( cbData[0] )
          {
            if ( (cbData[0] & 1) == 0 )
            {
              *(_WORD *)&a3[2 * ((unsigned __int64)cbData[0] >> 1) - 2] = 0;
              *a2 = v12 >> 1;
              Common::GlobalHeap::Free(v9);
              return 0LL;
            }
          }
        }
        goto LABEL_18;
      }
    }
    else
    {
      Value = 122;
      *a2 = cbData[0] >> 1;
    }
LABEL_17:
    Common::GlobalHeap::Free(v9);
    return Value;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28,
    (int)"onecore\\base\\appmodel\\runtime\\src\\packagevolume.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

/*
 * XREFs of ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180015560
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x1800153B0 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     GetPackageVolumeSisPath @ 0x180015640 (GetPackageVolumeSisPath.c)
 *     GetVolumeInformationW @ 0x180015860 (GetVolumeInformationW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::GetSystemStorageId(LPDWORD lpVolumeSerialNumber)
{
  unsigned int v1; // edi
  WCHAR *v3; // rbx
  int PackageVolumeSisPath; // eax
  unsigned __int64 v5; // rax
  LPCWSTR v6; // rsi
  unsigned int v7; // eax
  const char *v8; // r9
  unsigned int lpMaximumComponentLength; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR lpRootPathName; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0;
  v12 = 0;
  v3 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v12, 0LL);
  if ( !PackageVolumeSisPath )
  {
    PackageVolumeSisPath = -2147418113;
LABEL_15:
    v1 = PackageVolumeSisPath;
    goto LABEL_8;
  }
  if ( PackageVolumeSisPath != 122 )
  {
    if ( PackageVolumeSisPath > 0 )
      PackageVolumeSisPath = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_15;
  }
  v5 = 2LL * v12;
  lpRootPathName = 0LL;
  if ( !is_mul_ok(v12, 2uLL) )
    v5 = -1LL;
  Common::GlobalHeap::Alloc(v5, (void **)&lpRootPathName);
  v6 = lpRootPathName;
  if ( !lpRootPathName )
  {
    PackageVolumeSisPath = -2147024882;
    goto LABEL_15;
  }
  Common::GlobalHeap::Free(0LL);
  v3 = (WCHAR *)v6;
  v7 = GetPackageVolumeSisPath(1LL, &v12, v6);
  if ( v7 )
  {
    PackageVolumeSisPath = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0xB7,
                             (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                             (const char *)v7,
                             lpMaximumComponentLength);
    goto LABEL_15;
  }
  *((_WORD *)v6 + 3) = 0;
  if ( !GetVolumeInformationW(v6, 0LL, 0, lpVolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    PackageVolumeSisPath = wil::details::in1diag3::Return_GetLastError(
                             retaddr,
                             (void *)0xBF,
                             (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                             v8);
    goto LABEL_15;
  }
LABEL_8:
  Common::GlobalHeap::Free(v3);
  return v1;
}

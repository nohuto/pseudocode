/*
 * XREFs of ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x1800618DC
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x180061854 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     GetPackageVolumeSisPath @ 0x1800619C0 (GetPackageVolumeSisPath.c)
 *     GetVolumeInformationW @ 0x1800620C0 (GetVolumeInformationW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::GetSystemStorageId(LPDWORD lpVolumeSerialNumber)
{
  int PackageVolumeSisPath; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  LPCWSTR v5; // rdi
  unsigned int v6; // eax
  const char *v7; // r9
  WCHAR *v8; // rcx
  unsigned int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR lpRootPathName; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v12);
  v3 = PackageVolumeSisPath;
  if ( !PackageVolumeSisPath )
  {
    v3 = -2147418113;
LABEL_18:
    v8 = 0LL;
    goto LABEL_10;
  }
  if ( PackageVolumeSisPath != 122 )
  {
    if ( PackageVolumeSisPath > 0 )
      v3 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_18;
  }
  v4 = 2LL * v12;
  lpRootPathName = 0LL;
  if ( !is_mul_ok(v12, 2uLL) )
    v4 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v4, (void **)&lpRootPathName);
  v5 = lpRootPathName;
  if ( !lpRootPathName )
  {
    v3 = -2147024882;
    goto LABEL_18;
  }
  Common::GlobalHeap::Free(0LL);
  v6 = GetPackageVolumeSisPath(1LL, &v12);
  if ( v6 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xB7,
                  (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                  (const char *)v6);
LABEL_16:
    v3 = LastError;
    goto LABEL_9;
  }
  *((_WORD *)v5 + 3) = 0;
  if ( !GetVolumeInformationW(v5, 0LL, 0, lpVolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xBF,
                  (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                  v7);
    goto LABEL_16;
  }
  v3 = 0;
LABEL_9:
  v8 = (WCHAR *)v5;
LABEL_10:
  Common::GlobalHeap::Free(v8);
  return v3;
}

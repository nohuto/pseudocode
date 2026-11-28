/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002D294
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800147F8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     GetPackageVolumeSisPath @ 0x180015640 (GetPackageVolumeSisPath.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(BYTE **a1)
{
  unsigned int v1; // esi
  BYTE *v3; // rbx
  unsigned int PackageVolumeSisPath; // eax
  int v5; // edi
  __int64 v6; // rax
  BYTE *v7; // rdi
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v11; // [rsp+48h] [rbp+10h] BYREF
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v11 = 0;
  v3 = 0LL;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1u, &v11, 0LL);
  v5 = PackageVolumeSisPath;
  if ( !PackageVolumeSisPath )
  {
    v5 = -2147418113;
    goto LABEL_14;
  }
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x248,
    (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)PackageVolumeSisPath);
  if ( v5 != 122 )
  {
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    goto LABEL_14;
  }
  v6 = 2LL * v11;
  v12 = 0LL;
  if ( !is_mul_ok(v11, 2uLL) )
    v6 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v6, &v12);
  v7 = (BYTE *)v12;
  if ( !v12 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x252,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  Common::GlobalHeap::Free(0LL);
  v3 = v7;
  v8 = GetPackageVolumeSisPath(1u, &v11, v7);
  if ( v8 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x253,
           (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
           (const char *)v8);
LABEL_14:
    v1 = v5;
    goto LABEL_8;
  }
  v3 = 0LL;
  *a1 = v7;
LABEL_8:
  Common::GlobalHeap::Free(v3);
  return v1;
}

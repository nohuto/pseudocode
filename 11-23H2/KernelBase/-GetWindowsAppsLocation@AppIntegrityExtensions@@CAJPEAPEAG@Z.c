/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x1800610B4
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetPackageVolumeSisPath @ 0x1800619C0 (GetPackageVolumeSisPath.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(unsigned __int16 **a1)
{
  int PackageVolumeSisPath; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // rax
  unsigned __int16 *v5; // rdi
  unsigned int v6; // eax
  unsigned __int16 *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v10);
  v3 = PackageVolumeSisPath;
  if ( PackageVolumeSisPath )
  {
    if ( PackageVolumeSisPath == 122 )
    {
      v11 = 0LL;
      v4 = v10 * (unsigned __int64)(unsigned int)(PackageVolumeSisPath - 120);
      if ( !is_mul_ok(v10, v3 - 120) )
        v4 = -1LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)v4, &v11);
      v5 = (unsigned __int16 *)v11;
      if ( v11 )
      {
        Common::GlobalHeap::Free(0LL);
        v6 = GetPackageVolumeSisPath(v3 - 121, &v10);
        if ( v6 )
        {
          v3 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x242,
                 (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                 (const char *)v6);
          v7 = v5;
          goto LABEL_9;
        }
        *a1 = v5;
        v3 = 0;
      }
      else
      {
        v3 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x241,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8007000ELL);
      }
    }
    else if ( PackageVolumeSisPath > 0 )
    {
      v3 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    }
  }
  else
  {
    v3 = -2147418113;
  }
  v7 = 0LL;
LABEL_9:
  Common::GlobalHeap::Free(v7);
  return v3;
}

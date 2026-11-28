/*
 * XREFs of ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x180409A30
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A7FC (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180409CAC (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x18040B000 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetDriveLetterFromVirtualDiskImageFile(struct IShellItem *a1, char **a2, bool *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  unsigned __int64 v7; // rsi
  int ImageFileInfo; // ebx
  __int64 v9; // rdx
  DWORD LogicalDrives; // r14d
  _DWORD *v11; // rcx
  unsigned int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-A9h]
  bool v16; // [rsp+30h] [rbp-99h] BYREF
  bool v17; // [rsp+31h] [rbp-98h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v18; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v19; // [rsp+80h] [rbp-49h] BYREF
  __int64 v20; // [rsp+88h] [rbp-41h]
  __int64 v21; // [rsp+90h] [rbp-39h]
  struct _BY_HANDLE_FILE_INFORMATION v22; // [rsp+98h] [rbp-31h] BYREF
  unsigned __int16 v23[8]; // [rsp+D0h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v7 = -1LL;
  v20 = -1LL;
  v21 = -1LL;
  ImageFileInfo = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))GetDisplayName)(
                    a1,
                    2147844096LL,
                    &v19);
  if ( ImageFileInfo >= 0 )
  {
    memset(&v22, 0, sizeof(v22));
    ImageFileInfo = GetImageFileInfo(v19, &v22);
    if ( ImageFileInfo >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      *(_OWORD *)v23 = *(_OWORD *)L"\\\\.\\C:\\";
      v17 = 0;
      LOBYTE(v11) = 0;
      v16 = 0;
      v12 = 2;
      do
      {
        if ( v12 >= 0x1A )
          break;
        if ( _bittest((const int *)&LogicalDrives, v12) )
        {
          v23[4] = v12 + 65;
          v18 = v22;
          ImageFileInfo = _DoesVolumeMatchImage(v23, &v18, &v16, &v17);
          v9 = 0LL;
          if ( ImageFileInfo < 0 )
          {
            v11 = &unk_1806BC190;
            do
            {
              if ( (unsigned int)v9 >= 7 )
                break;
              v13 = 0;
              if ( ImageFileInfo != *v11 )
                v13 = ImageFileInfo;
              ImageFileInfo = v13;
              v9 = (unsigned int)(v9 + 1);
              ++v11;
            }
            while ( v13 < 0 );
          }
          LOBYTE(v11) = v16;
        }
        ++v12;
      }
      while ( !(_BYTE)v11 );
      if ( ImageFileInfo >= 0 && (_BYTE)v11 )
      {
        do
          ++v7;
        while ( v23[v7 + 4] );
        ImageFileInfo = _AllocStringWorker<CTCoAllocPolicy>((__int64)v11, v9, &v23[4], v7, v15, a2);
        *a3 = v17;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)ImageFileInfo;
}

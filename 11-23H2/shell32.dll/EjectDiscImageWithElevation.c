/*
 * XREFs of ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 * Callers:
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EjectDiscImageWithElevation(const unsigned __int16 *a1, HWND a2)
{
  const unsigned __int16 *ExtensionW; // rax
  HRESULT TypeFromExtension; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v7) = 0;
  ExtensionW = PathFindExtensionW(a1);
  TypeFromExtension = GetTypeFromExtension(ExtensionW, (enum DISC_IMAGE_TYPE_FLAGS *)&v7);
  if ( TypeFromExtension >= 0 )
  {
    if ( ElevationRequiredForTypes((char)v7) )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
      TypeFromExtension = CoCreateInstanceAsAdmin(
                            a2,
                            &CLSID_ElevatableDiscImageMount,
                            &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            &v7);
      if ( TypeFromExtension >= 0 )
      {
        TypeFromExtension = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)v7 + 40LL))(v7, a1);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    }
    else
    {
      return (unsigned int)EjectDiscImage((__int64)a1, (int)v7);
    }
  }
  return (unsigned int)TypeFromExtension;
}

/*
 * XREFs of ?GetAppNameFromAppAssociationElement@@YAJPEBGPEAPEAG@Z @ 0x18033B974
 * Callers:
 *     ?GetUIName@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18033C270 (-GetUIName@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18002CDE4 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetAppNameFromAppAssociationElement(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v4; // ebx
  int v5; // eax
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  v4 = AssocElemCreateForClass(&CLSID_AssocApplicationElement, a1, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v7);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 24LL))(
           v7,
           35061768LL,
           0LL,
           a2);
    if ( v5 >= 0 )
      v4 = 0;
    else
      v4 = v5;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}

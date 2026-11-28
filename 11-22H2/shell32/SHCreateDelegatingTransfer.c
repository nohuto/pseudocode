/*
 * XREFs of SHCreateDelegatingTransfer @ 0x180354A90
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180435B10 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x1803529AC (--$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DEL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHCreateDelegatingTransfer(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v6; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v9 = a1;
  v6 = a5;
  *a5 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
         &v10,
         &v9,
         &v11,
         &v12);
  if ( v7 >= 0 )
    v7 = (**v10)(v10, a4, v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}

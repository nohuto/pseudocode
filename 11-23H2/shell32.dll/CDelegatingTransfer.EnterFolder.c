/*
 * XREFs of ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?CheckAndReportError@@YAJJ@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatingTransfer::EnterFolder(CDelegatingTransfer *this, IUnknown *a2)
{
  int Transfer; // ebx
  __int64 v5; // rcx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  Transfer = 0;
  if ( (*((_QWORD *)this + 9)
     || (v7 = 0LL,
         Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7),
         Transfer = CDelegatingTransfer::_GetTransfer(
                      (CDelegatingTransfer *)((char *)this - 8),
                      a2,
                      &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                      &v7),
         Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7),
         Transfer >= 0))
    && (v5 = *((_QWORD *)this + 9)) != 0 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v5 + 112LL))(v5, a2);
  }
  else
  {
    CheckAndReportError((unsigned int)Transfer);
  }
  return (unsigned int)Transfer;
}

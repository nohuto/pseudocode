/*
 * XREFs of ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1804E6DB8
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x1804E389C (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x1804E6204 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CByValueConfirmationInterrupt::RuntimeClassInitialize(
        LPITEMIDLIST *this,
        struct IConfirmationInterrupt *a2)
{
  HRESULT v4; // ebx
  int (__fastcall *v5)(struct IConfirmationInterrupt *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v4 = CByValueOperationInterrupt::Initialize((CByValueOperationInterrupt *)this, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v5 = *(int (__fastcall **)(struct IConfirmationInterrupt *, IUnknown **))(*(_QWORD *)a2 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( v5(a2, &punk) < 0 || (v4 = SHGetIDListFromObject(punk, this + 15), v4 >= 0) )
    {
      v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 64LL))(
             a2,
             (char *)this + 128);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)a2 + 72LL))(
               a2,
               (char *)this + 132);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}

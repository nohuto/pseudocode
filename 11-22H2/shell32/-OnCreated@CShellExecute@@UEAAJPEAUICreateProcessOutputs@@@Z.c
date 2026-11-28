/*
 * XREFs of ?OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x180058290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::OnCreated(CShellExecute *this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v4; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = (HANDLE *)((char *)this + 152);
  if ( (*(int (__fastcall **)(struct ICreateProcessOutputs *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 152) >= 0
    && (*((_DWORD *)this + 40) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*v4, 0xEA60u);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 25),
         &IID_ICreatedProcess,
         &GUID_c2b937aa_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&ppvOut);
  return 0LL;
}

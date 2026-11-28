/*
 * XREFs of ?Invoke@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061FA80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180316BAC (SHLoadLibraryFromItem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibraryLocationCommand::Invoke(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = SHLoadLibraryFromItem(*((_QWORD *)this + 2), 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 80LL))(
           v6,
           3 - (unsigned int)(*((_BYTE *)this + 24) != 0),
           *((_QWORD *)this + 4));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)v4;
}

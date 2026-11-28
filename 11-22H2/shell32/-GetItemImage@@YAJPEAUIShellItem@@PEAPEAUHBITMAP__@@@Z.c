/*
 * XREFs of ?GetItemImage@@YAJPEAUIShellItem@@PEAPEAUHBITMAP__@@@Z @ 0x180584060
 * Callers:
 *     ?_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180404E48 (-_SetItemImage@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetItemImage(struct IShellItem *a1, HBITMAP *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0x4000000040LL,
           8LL,
           &v5) >= 0
      || (v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 0x4000000040LL,
                 4LL,
                 &v5),
          v3 >= 0) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v5 + 56LL))(v5, a2);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)v3;
}

/*
 * XREFs of ?GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z @ 0x1803E0484
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1803E0030 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetScheduler(struct IUnknown *a1, struct IShellTaskScheduler **a2)
{
  HRESULT v3; // ebx
  struct IShellTaskScheduler *v4; // rax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IShellTaskScheduler, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppvOut) >= 0
    || (v3 = CoCreateInstance(
               &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               &ppvOut),
        v3 >= 0) )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 1LL, 4294967294LL);
    if ( v3 >= 0 )
    {
      v4 = (struct IShellTaskScheduler *)ppvOut;
      ppvOut = 0LL;
      *a2 = v4;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v3;
}

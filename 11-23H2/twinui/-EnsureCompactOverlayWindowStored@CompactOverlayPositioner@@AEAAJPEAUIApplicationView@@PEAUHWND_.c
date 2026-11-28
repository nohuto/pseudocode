/*
 * XREFs of ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801AC700
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801ABD80 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1801AD750 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x1801AA98C (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        __int64 *a3)
{
  __int64 ***v4; // rcx
  __int64 **i; // rax
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (__int64 ***)*((_QWORD *)this + 19);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    if ( a3 == i[3] )
      goto LABEL_8;
  }
  v6 = wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___();
  if ( v6 < 0 )
  {
    v7 = 1455LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
LABEL_8:
  v6 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 20) != 0LL);
  if ( v6 < 0 )
  {
    v7 = 1459LL;
    goto LABEL_7;
  }
  return 0LL;
}

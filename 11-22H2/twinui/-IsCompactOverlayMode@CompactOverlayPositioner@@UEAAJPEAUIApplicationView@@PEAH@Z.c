/*
 * XREFs of ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180072B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayMode(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 264LL))(a2, &v6) >= 0 )
    *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == 6;
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}

/*
 * XREFs of ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180617FB4
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1805F9D70 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x180617B60 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CActiveDesktop_CreateInstance @ 0x1805E2AD0 (CActiveDesktop_CreateInstance.c)
 */

__int64 __fastcall GetActiveDesktop(struct IActiveDesktop **a1)
{
  int v2; // ebx
  struct IActiveDesktop *v3; // rcx
  void *v5; // [rsp+30h] [rbp-238h] BYREF
  int v6; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v7[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  v3 = *a1;
  if ( v3 )
  {
    (*(void (__fastcall **)(struct IActiveDesktop *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    v2 = CActiveDesktop_CreateInstance(0LL, &GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d, &v5);
    if ( v2 >= 0 )
    {
      v6 = 260;
      if ( (*(int (__fastcall **)(void *, _BYTE *, int *, __int64))(*(_QWORD *)v5 + 48LL))(v5, v7, &v6, 10LL) >= 0 )
        (*(void (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)v5 + 40LL))(v5, v7, 4LL);
      v2 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IActiveDesktop **))v5)(
             v5,
             &GUID_f490eb00_1240_11d1_9888_006097deacf9,
             a1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}

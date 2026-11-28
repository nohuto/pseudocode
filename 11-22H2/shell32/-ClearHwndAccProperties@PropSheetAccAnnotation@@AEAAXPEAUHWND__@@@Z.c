/*
 * XREFs of ?ClearHwndAccProperties@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z @ 0x180113718
 * Callers:
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801136AC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall PropSheetAccAnnotation::ClearHwndAccProperties(PropSheetAccAnnotation *this, HWND a2)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4[4]; // [rsp+40h] [rbp-38h] BYREF
  GUID v5; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(GUID *)v4 = IsContentElement_Property_GUID;
    v5 = IsControlElement_Property_GUID;
    v3 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, _QWORD, int *, int))(*(_QWORD *)v2 + 72LL))(
           v2,
           a2,
           4294967292LL,
           0LL,
           v4,
           2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42,
        (int)"shell\\inc\\PropSheetAccHelpers.h",
        (const char *)(unsigned int)v3);
  }
}

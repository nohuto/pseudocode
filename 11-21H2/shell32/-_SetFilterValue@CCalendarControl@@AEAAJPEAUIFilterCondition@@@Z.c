/*
 * XREFs of ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1801F6F2C
 * Callers:
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801F7D00 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z @ 0x1801F6270 (-_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z.c)
 */

__int64 __fastcall CCalendarControl::_SetFilterValue(CCalendarControl *this, struct IFilterCondition *a2)
{
  CCalendarControl *v3; // rcx
  int DateRangeFromCondition; // edi
  struct _SYSTEMTIME v5; // xmm0
  struct _SYSTEMTIME v6; // xmm1
  struct ICondition *v8; // [rsp+20h] [rbp-38h] BYREF
  struct _SYSTEMTIME v9; // [rsp+28h] [rbp-30h] BYREF
  struct _SYSTEMTIME v10; // [rsp+38h] [rbp-20h] BYREF

  DateRangeFromCondition = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a2 + 88LL))(
                             a2,
                             &v8);
  if ( DateRangeFromCondition >= 0 )
  {
    DateRangeFromCondition = CCalendarControl::_GetDateRangeFromCondition(v3, v8, &v9, &v10);
    if ( DateRangeFromCondition >= 0 )
    {
      v5 = v9;
      v6 = v10;
      *((_DWORD *)this + 83) = 1;
      *((struct _SYSTEMTIME *)this + 21) = v5;
      *((_DWORD *)this + 82) = 1;
      *((struct _SYSTEMTIME *)this + 22) = v6;
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)DateRangeFromCondition;
}

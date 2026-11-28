/*
 * XREFs of ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x18028AC0C
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18028AE70 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18028ACB4 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 */

__int64 __fastcall CFilterControl::_InsertFilter(CFilterControl *this, __int64 a2, const unsigned __int16 *a3)
{
  int v4; // esi
  unsigned int inserted; // ebx
  const unsigned __int16 *v6; // r9
  struct IFilterWorkerItem *v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  inserted = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IFilterWorkerItem **))(**((_QWORD **)this + 17) + 32LL))(
         *((_QWORD *)this + 17),
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v8) >= 0 )
  {
    inserted = CFilterControl::_InsertFilterWorkerItem(this, v4, v8, v6);
    (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return inserted;
}

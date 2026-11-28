/*
 * XREFs of ?GetDefaultWidth@CPropertyUI@@UEAAJAEBU_GUID@@KPEAK@Z @ 0x1804C3B50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyUI::GetDefaultWidth(CPropertyUI *this, const struct _GUID *a2, DWORD a3, unsigned int *a4)
{
  HRESULT v5; // ebx
  void *v7; // [rsp+20h] [rbp-38h] BYREF
  PROPERTYKEY v8; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  v8.fmtid = *a2;
  v8.pid = a3;
  v5 = PSGetPropertyDescription(&v8, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

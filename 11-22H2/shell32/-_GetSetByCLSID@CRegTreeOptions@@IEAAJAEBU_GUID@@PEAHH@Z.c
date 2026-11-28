/*
 * XREFs of ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x18049AD4C
 * Callers:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x18049B9C0 (-_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18049BC70 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegTreeOptions::_GetSetByCLSID(IUnknown **this, const struct _GUID *a2, unsigned int *a3, int a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rax
  HRESULT v9; // eax
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(this[2], a2, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut) >= 0
    || (v7 = CoCreateInstance(a2, 0LL, 1u, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d, &ppvOut), v7 >= 0) )
  {
    v8 = *(_QWORD *)ppvOut;
    if ( a4 )
      v9 = (*(__int64 (__fastcall **)(void *, unsigned int *))(v8 + 24))(ppvOut, a3);
    else
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD))(v8 + 32))(ppvOut, *a3);
    v7 = v9;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (v7 >> 31) & 0xB;
}

/*
 * XREFs of ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x180289B7C
 * Callers:
 *     ?OnCreated@CFilterControl@@UEAAJXZ @ 0x180289060 (-OnCreated@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18000F9BC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterControl::_AddPropCtrlText(CFilterControl *this)
{
  bool v2; // zf
  bool v3; // cf
  _DWORD v4[6]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR *v5; // [rsp+48h] [rbp-270h]
  int StockImageIndex; // [rsp+54h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  if ( IsEqualGUID((const GUID *)this + 5, &CLSID_DocPropCalendarControl) && LoadStringW(g_hinst, 0x3417u, Buffer, 260) )
  {
    memset_0(v4, 0, 0x58uLL);
    v2 = (*((_BYTE *)this + 40) & 0x20) == 0;
    v5 = Buffer;
    v4[0] = 11;
    v4[1] = 0x7FFFFFFF;
    if ( v2 )
      StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
    else
      StockImageIndex = -1;
    v3 = *((_DWORD *)this + 40) != 0;
    v4[4] = 2;
    v4[3] = v3 ? 2 : 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 32LL))(
      *((_QWORD *)this + 8),
      0LL,
      0LL,
      v4);
  }
}

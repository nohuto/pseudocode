/*
 * XREFs of ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x180247E0C
 * Callers:
 *     ?OnCreated@CFilterControl@@UEAAJXZ @ 0x1802472D0 (-OnCreated@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterControl::_AddPropCtrlText(CFilterControl *this)
{
  __int64 v2; // rax
  bool v3; // zf
  bool v4; // cf
  _DWORD v5[6]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR *v6; // [rsp+48h] [rbp-270h]
  int StockImageIndex; // [rsp+54h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+90h] [rbp-228h] BYREF

  v2 = *((_QWORD *)this + 10) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 11) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
  if ( !v2 && LoadStringW(g_hinst, 0x3417u, Buffer, 260) )
  {
    memset_0(v5, 0, 0x58uLL);
    v3 = (*((_BYTE *)this + 40) & 0x20) == 0;
    v6 = Buffer;
    v5[0] = 11;
    v5[1] = 0x7FFFFFFF;
    if ( v3 )
      StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
    else
      StockImageIndex = -1;
    v4 = *((_DWORD *)this + 40) != 0;
    v5[4] = 2;
    v5[3] = v4 ? 2 : 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 32LL))(
      *((_QWORD *)this + 8),
      0LL,
      0LL,
      v5);
  }
}

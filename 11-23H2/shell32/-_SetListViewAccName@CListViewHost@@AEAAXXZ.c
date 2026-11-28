/*
 * XREFs of ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1801D284E
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7BF0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z @ 0x18002D284 (--$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_SetListViewAccName(CListViewHost *this)
{
  __int64 *ppv; // rbx
  _QWORD *v3; // rcx
  __int64 v4; // rax
  GUID v5; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  ppv = (__int64 *)((char *)this + 1112);
  if ( !*((_QWORD *)this + 139)
    && (*((_BYTE *)this + 1016) & 0x20) == 0
    && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
    && CoCreateInstance(&CLSID_AccPropServices, 0LL, 0x15u, &GUID_6e26e776_04f0_495d_80e4_3330352e3169, (LPVOID *)ppv) >= 0 )
  {
    v3 = (_QWORD *)*ppv;
    v4 = *(_QWORD *)*ppv;
    v5 = PROPID_ACC_NAME;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, GUID *, WCHAR *))(v4 + 56))(
           v3,
           *((_QWORD *)this + 107),
           4294967292LL,
           0LL,
           &v5,
           Buffer) < 0 )
      SafeRelease<IAccPropServices>(ppv);
  }
}

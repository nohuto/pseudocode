/*
 * XREFs of ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1804B1A8C
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z @ 0x180017BB4 (--$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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

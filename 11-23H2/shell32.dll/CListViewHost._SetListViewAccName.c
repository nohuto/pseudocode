/*
 * XREFs of ?_SetListViewAccName@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ??$SafeRelease@UIAccPropServices@@@@YAXPEAPEAUIAccPropServices@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      SafeRelease<IAccPropServices>(ppv);
    }
  }
}

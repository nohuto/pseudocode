/*
 * XREFs of ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z @ 0x1803BAE50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800D84A4 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1803B0E8C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall COpenControlPanel::UpdateWowCache(COpenControlPanel *this, unsigned int a2)
{
  unsigned int v4; // ebx
  struct IEnumIDList *v6; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct IShellFolder2 *v8; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    v4 = CPL_EnumObjects(*((_DWORD *)this + 10) | a2, (LPVOID *)&v8, &v6);
    if ( !v4 )
    {
      while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))v6->lpVtbl->Next)(
                 v6,
                 1LL,
                 &pv,
                 v9) )
        CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IShellFolder2 *))v8->lpVtbl->Release)(v8);
      ((void (__fastcall *)(struct IEnumIDList *))v6->lpVtbl->Release)(v6);
    }
  }
  return v4;
}

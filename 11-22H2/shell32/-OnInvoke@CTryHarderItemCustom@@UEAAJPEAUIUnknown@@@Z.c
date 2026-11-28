/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7920
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x18027A9FC (--$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A4BDC (ReplaceSearchIDListScope.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802E8584 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802EA260 (-_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180647CC8 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  int v4; // ebx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  __int64 (__fastcall *v7)(void *, LPVOID, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  __int64 result; // rax
  enum _SIGDN v10; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IScope *v13; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v14; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v17[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( !(unsigned int)CTryHarderItemCustom::_NewScopeFromScopeDialog(this, &v13, &v14) )
  {
    v4 = SHDisplayNameFromScopeAndSubQueries(v13, v14, v5, v6, v10, &v15);
    if ( v4 >= 0 )
    {
      LoadStringW(g_hinst, 0x8554u, Buffer, 260);
      v4 = StringCchPrintfW(v17, 520LL, Buffer, v15);
      if ( v4 >= 0 )
      {
        v4 = ReplaceSearchIDListScope(
               *((const struct _ITEMIDLIST_ABSOLUTE **)this + 4),
               0,
               1,
               v17,
               v13,
               (__int64 *)v14,
               (ITEMIDLIST **)&pv);
        if ( v4 >= 0 )
        {
          v4 = IUnknown_QueryService(
                 *((IUnknown **)this + 2),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut);
          if ( v4 >= 0 )
          {
            v7 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
            v4 = v7(ppvOut, pv, BrowserFlags);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v15);
    }
    SafeRelease<IScope>((__int64 *)&v13);
    SafeRelease<IShellItemArray>((__int64 *)&v14);
  }
  result = (unsigned int)v4;
  *((_DWORD *)this + 6) = 5 - (v4 != 0);
  return result;
}

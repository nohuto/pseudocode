/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ReplaceSearchIDListScope
 */

__int64 __fastcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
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
               (IUnknown *)v13,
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

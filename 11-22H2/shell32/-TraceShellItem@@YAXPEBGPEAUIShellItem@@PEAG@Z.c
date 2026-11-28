/*
 * XREFs of ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x180488450
 * Callers:
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180488398 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_SSS @ 0x180489CC0 (WPP_SF_SSS.c)
 */

void __fastcall TraceShellItem(const unsigned __int16 *a1, struct IShellItem *a2, unsigned __int16 *a3)
{
  int v4; // edi
  int v5; // r8d
  const wchar_t *v6; // rdx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  v4 = (int)a1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
    ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v6 = L"???";
    if ( pv )
      v6 = (const wchar_t *)pv;
    WPP_SF_SSS(*((_QWORD *)WPP_GLOBAL_Control + 12), (_DWORD)v6, v5, v4, (__int64)v6);
  }
  CoTaskMemFree(pv);
}

/*
 * XREFs of ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1804B8174
 * Callers:
 *     ?_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180314300 (-_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1804BA840 (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x180578DBC (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 */

void __fastcall ViewControlClick(struct IUnknown *a1)
{
  unsigned int v2; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-Ch] BYREF

  if ( ((int (__fastcall *)(struct IUnknown *, unsigned int *, unsigned int *))a1->lpVtbl[12].QueryInterface)(
         a1,
         &v2,
         &v3) >= 0 )
  {
    if ( v2 != 1 && v2 != 2 )
    {
      if ( v2 == 3 )
      {
LABEL_10:
        v2 = 4;
LABEL_15:
        v3 = 16;
        goto LABEL_16;
      }
      if ( v2 == 4 )
      {
        v2 = 6;
        v3 = 48;
        goto LABEL_16;
      }
      if ( v2 != 5 )
      {
        if ( v2 == 6 )
        {
          v2 = 8;
          v3 = 32;
          goto LABEL_16;
        }
        if ( v2 != 7 )
        {
          if ( v2 != 8 )
            goto LABEL_10;
          v2 = 5;
          v3 = 96;
LABEL_16:
          IUnknown_SetViewSQMInfo(a1, 3u);
          ((void (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))a1->lpVtbl[11].Release)(a1, v2, v3);
          return;
        }
      }
    }
    v2 = 3;
    goto LABEL_15;
  }
}

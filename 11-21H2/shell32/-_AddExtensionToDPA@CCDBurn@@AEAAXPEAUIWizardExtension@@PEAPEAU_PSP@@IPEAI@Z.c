/*
 * XREFs of ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1801FFBCC
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802046D0 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 */

void __fastcall CCDBurn::_AddExtensionToDPA(HDPA *this, IUnknown *a2, struct _PSP **a3, __int64 a4, unsigned int *a5)
{
  unsigned int v8; // ebx
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF

  if ( *a5 < 0x11 )
  {
    IUnknown_SetSite(
      a2,
      (IUnknown *)((unsigned __int64)(this + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v8 = 0;
    if ( ((int (__fastcall *)(IUnknown *, struct _PSP **, _QWORD, unsigned int *))a2->lpVtbl[1].QueryInterface)(
           a2,
           &a3[*a5],
           17 - *a5,
           &v9) >= 0
      && v9 )
    {
      if ( DPA_InsertPtr(this[99], 0x7FFFFFFF, a2) != -1 )
      {
        *a5 += v9;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        return;
      }
      if ( v9 )
      {
        do
          DestroyPropertySheetPage(*(&a3[v8++] + *a5));
        while ( v8 < v9 );
      }
    }
    IUnknown_SetSite(a2, 0LL);
  }
}

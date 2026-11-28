/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z @ 0x180207FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindow::SetInteractionHandler(BadgeWindow *this, struct IBadgeWindowInteractionHandler *a2)
{
  struct IBadgeWindowInteractionHandler *v4; // rax
  struct IBadgeWindowInteractionHandler *v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = (struct IBadgeWindowInteractionHandler *)*((_QWORD *)this + 4);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IBadgeWindowInteractionHandler *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct IBadgeWindowInteractionHandler *)*((_QWORD *)this + 4);
    }
    v5 = v4;
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
}

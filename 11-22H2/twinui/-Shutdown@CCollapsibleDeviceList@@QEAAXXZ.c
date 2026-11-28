/*
 * XREFs of ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x18043B330
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x180435820 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCollapsibleDeviceList::Shutdown(CCollapsibleDeviceList *this, void *a2)
{
  __int64 v3; // rcx
  unsigned int *v4; // rbx
  unsigned int v5; // eax
  DirectUI *v6; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  v4 = (unsigned int *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    v5 = *v4;
    if ( (*v4 & 0x10000000) != 0 )
    {
      v6 = (DirectUI *)*((_QWORD *)v4 + 1);
      if ( v6 )
      {
        DirectUI::HFree(v6, a2);
        *((_QWORD *)v4 + 1) = 0LL;
        v5 = *v4;
      }
      v4[4] = 0;
    }
    *v4 = v5 & 0xE0000000;
    DirectUI::HFree((DirectUI *)v4, a2);
    *((_QWORD *)this + 1) = 0LL;
  }
}

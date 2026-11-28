/*
 * XREFs of ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180674870
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1806827D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x1801DF31A (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x180665BC8 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1806734EC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyRemove(CSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  __int64 v3; // rax
  int v4; // eax
  int i; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, 0LL, &i, 0LL) >= 0 )
  {
    OrderItem_Free(*(LPVOID **)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8LL * i), 1);
    DPA_DeletePtr(*((HDPA *)this + 35), i);
    v3 = *(_QWORD *)this;
    ++*((_DWORD *)this + 93);
    v4 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(v3 + 416))(this, (unsigned int)i);
    CSFToolbar::InlineDeleteButton(this, v4);
    *((_DWORD *)this + 92) |= 0x100000u;
  }
}

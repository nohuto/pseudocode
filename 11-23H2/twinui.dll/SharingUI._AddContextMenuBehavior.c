/*
 * XREFs of ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 * Callees:
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SharingUI::_AddContextMenuBehavior(SharingUI *this, struct DirectUI::Element *a2)
{
  _QWORD *v4; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  SharingUI *v7; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = this;
  if ( IsPPIEdition() )
  {
    return 0LL;
  }
  LODWORD(v7) = 1;
  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
    (__int64 *)&v8,
    (int *)&v7);
  v4 = v8;
  if ( v8 )
  {
    v6 = StrToID((__int64)L"ilPinnedApps");
    v4[3] = DirectUI::Element::FindDescendent((__int64)a2, v6);
    v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v4);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  return v5;
}

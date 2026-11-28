/*
 * XREFs of ?getCurrentDefaultAppType@CImmersiveOpenWithUI@@AEAA?AW4AHTYPE@@XZ @ 0x1802864AC
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802854A8 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027D470 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::getCurrentDefaultAppType(__int64 a1)
{
  __int64 Children; // rax
  _DWORD *v3; // rdx
  _QWORD *v4; // rax
  int (__fastcall ***v5)(_QWORD, GUID *, _QWORD **); // rdi
  int (__fastcall *v6)(_QWORD, GUID *, _QWORD **); // rbx
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+40h] [rbp+20h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp+28h] BYREF
  DirectUI::Value *v11; // [rsp+50h] [rbp+30h] BYREF
  int (__fastcall ****v12)(_QWORD, GUID *, _QWORD **); // [rsp+58h] [rbp+38h] BYREF

  v9 = 0;
  v11 = 0LL;
  Children = DirectUI::Element::GetChildren(*(_QWORD *)(a1 + 192), &v11);
  v3 = (_DWORD *)Children;
  if ( Children )
  {
    v4 = (_QWORD *)(Children + 8);
    if ( (*v3 & 0x10000000) != 0 )
      v4 = (_QWORD *)*v4;
    v10 = (_QWORD *)*v4;
    if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                a1 + 432,
                (unsigned __int8 *)&v10,
                &v12) >= 0 )
    {
      v10 = 0LL;
      v5 = *v12;
      v6 = ***v12;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      if ( v6(v5, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, &v10) >= 0 )
        (*(void (__fastcall **)(_QWORD *, unsigned int *))(*v10 + 40LL))(v10, &v9);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
  }
  v7 = v9;
  CValuePtr::Release(&v11);
  return v7;
}

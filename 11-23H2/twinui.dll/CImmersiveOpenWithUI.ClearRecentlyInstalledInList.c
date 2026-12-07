/*
 * XREFs of ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z
 * Callers:
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ
 * Callees:
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveOpenWithUI::ClearRecentlyInstalledInList(CImmersiveOpenWithUI *this, struct AppItemList *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  int v5; // edx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  struct DirectUI::Element *v8; // rsi
  __int64 (__fastcall ****v9)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Element *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a2, (__int64)&v11);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children;
    v6 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v5 & 0x10000000) != 0 )
        {
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        }
        else
        {
          v7 = v4 + 2;
        }
        v8 = *(struct DirectUI::Element **)&v7[2 * v6];
        v10 = v8;
        if ( !CImmersiveOpenWithUI::IsStoreTile(v8)
          && !CImmersiveOpenWithUI::IsSearchWebTile(v8)
          && (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (__int64)this + 432,
                    (unsigned __int8 *)&v10,
                    &v9) >= 0 )
        {
          v10 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(v9, (__int64 *)&v10) >= 0 )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
        }
        v5 = *v4;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*v4 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release((CValuePtr *)&v11);
}

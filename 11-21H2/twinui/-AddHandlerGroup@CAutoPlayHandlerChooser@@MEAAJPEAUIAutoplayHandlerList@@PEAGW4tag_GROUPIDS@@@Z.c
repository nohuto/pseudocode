/*
 * XREFs of ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x180165EB0
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x180170B70 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180170E24 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x180170F0C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x180165CB0 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandlerGroup(
        __int64 a1,
        __int64 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 v5; // rdi
  int v8; // esi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbp
  int v16; // eax
  int v17; // edi
  int v18; // r15d
  __int64 v19; // rax
  int (__fastcall *v20)(__int64 *, _QWORD, __int64 *); // rbx
  __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF
  int v23; // [rsp+78h] [rbp+10h] BYREF
  int v24; // [rsp+88h] [rbp+20h]

  v24 = a4;
  v5 = a4;
  v8 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 24))(a2, &v23);
  if ( v8 >= 0 && v23 > 0 )
  {
    v9 = *(DirectUI::Element **)(a1 + 232);
    v10 = StrToID(off_18047DAD0[v5]);
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    v12 = *(DirectUI::Element **)(a1 + 232);
    v13 = StrToID(off_18047DB00[v5]);
    v14 = DirectUI::Element::FindDescendent(v12, v13);
    v15 = v14;
    if ( Descendent )
    {
      if ( v14 )
      {
        if ( !a3
          || (v8 = DirectUI::Element::SetContentString(Descendent, a3), v8 >= 0)
          && (v16 = DirectUI::Element::SetLayoutPos(Descendent, 1), *(_DWORD *)(a1 + 324) = 1, v8 = v16, v16 >= 0) )
        {
          v8 = DirectUI::Element::SetLayoutPos(v15, 1);
          if ( v8 >= 0 )
          {
            v17 = 0;
            if ( v23 > 0 )
            {
              v18 = v24;
              do
              {
                v19 = *a2;
                v22[0] = 0LL;
                v20 = *(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v19 + 32);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
                if ( v20(a2, (unsigned int)v17, v22) >= 0 )
                  CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)a1, v15, v22[0], v18);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
                ++v17;
              }
              while ( v17 < v23 );
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1800E2440
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016D2B0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180170154 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x180171E24 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1800E279C (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowBanner(CAutoPlayHandlerChooser *this, int a2)
{
  __int64 v3; // rcx
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = 0;
    v3 = *((_QWORD *)this + 26);
    if ( !v3 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 352LL))(v3, &v9) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      v4 = (DirectUI::Element *)*((_QWORD *)this + 29);
      v5 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      if ( Descendent )
      {
        v7 = (const unsigned __int16 *)*((_QWORD *)this + 39);
        if ( v7 )
          DirectUI::Element::SetContentString(Descendent, v7);
      }
      v8 = *((_QWORD *)this + 26);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 360LL))(v8, v9);
    }
  }
}

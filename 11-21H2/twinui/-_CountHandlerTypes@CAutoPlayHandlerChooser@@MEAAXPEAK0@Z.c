/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x180169530
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x180171D30 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x180166F90 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CAutoPlayHandlerChooser::_CountHandlerTypes(
        DirectUI::Element **this,
        unsigned int *a2,
        unsigned int *a3)
{
  wchar_t **v3; // r15
  unsigned int v5; // esi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rbx
  _DWORD *v13; // rax
  AutoPlayTile *v14; // r12
  int v15; // [rsp+30h] [rbp-28h] BYREF
  struct IAutoplayHandler *v16; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v17; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v18; // [rsp+48h] [rbp-10h]
  CAutoPlayHandlerChooser *v19; // [rsp+A0h] [rbp+48h]
  unsigned int v21; // [rsp+B0h] [rbp+58h]
  int v22; // [rsp+B8h] [rbp+60h] BYREF

  v19 = (CAutoPlayHandlerChooser *)this;
  *a2 = 0;
  v3 = off_18047DB00;
  *a3 = 0;
  v5 = 0;
  v18 = off_18047DB00;
  v21 = 0;
  do
  {
    v6 = this[29];
    v7 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( Descendent )
    {
      v17 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v17);
      v10 = Children;
      if ( Children )
      {
        v11 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v12 = 0LL;
          do
          {
            if ( (*v10 & 0x10000000) != 0 )
              v13 = (_DWORD *)*((_QWORD *)v10 + 1);
            else
              v13 = v10 + 2;
            v14 = *(AutoPlayTile **)&v13[2 * v12];
            if ( v14 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
              AutoPlayTile::GetHandler(v14, &v16);
              if ( v16
                && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, int *, _QWORD))(*(_QWORD *)v16 + 216LL))(
                     v16,
                     &v22,
                     &v15,
                     0LL) >= 0 )
              {
                if ( v22 )
                  ++*a2;
                if ( v15 )
                  ++*a3;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
            }
            ++v12;
          }
          while ( v12 < v11 );
          v5 = v21;
          v3 = v18;
        }
      }
      CValuePtr::Release(&v17);
    }
    this = (DirectUI::Element **)v19;
    ++v5;
    ++v3;
    v21 = v5;
    v18 = v3;
  }
  while ( v5 < 6 );
}

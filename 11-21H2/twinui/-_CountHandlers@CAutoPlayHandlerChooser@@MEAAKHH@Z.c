/*
 * XREFs of ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1801696B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x180166F90 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CountHandlers(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  unsigned int v3; // esi
  wchar_t **v4; // r13
  unsigned int v5; // r15d
  CAutoPlayHandlerChooser *v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // rbx
  _DWORD *v14; // rax
  AutoPlayTile *v15; // r12
  int v17; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+34h] [rbp-24h] BYREF
  struct IAutoplayHandler *v19; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v20; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v21; // [rsp+48h] [rbp-10h]
  unsigned int v25; // [rsp+B8h] [rbp+60h]

  v3 = 0;
  v4 = off_18047DB00;
  v5 = 0;
  v21 = off_18047DB00;
  v25 = 0;
  v6 = this;
  do
  {
    v7 = (DirectUI::Element *)*((_QWORD *)v6 + 29);
    v8 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    if ( Descendent )
    {
      v20 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v20);
      v11 = Children;
      if ( Children )
      {
        v12 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v13 = 0LL;
          do
          {
            if ( (*v11 & 0x10000000) != 0 )
              v14 = (_DWORD *)*((_QWORD *)v11 + 1);
            else
              v14 = v11 + 2;
            v15 = *(AutoPlayTile **)&v14[2 * v13];
            if ( v15 )
            {
              v19 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
              AutoPlayTile::GetHandler(v15, &v19);
              if ( v19
                && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, _QWORD, int *))(*(_QWORD *)v19 + 216LL))(
                     v19,
                     &v17,
                     0LL,
                     &v18) >= 0
                && v17 == a2
                && (!a3 || v18 == 1) )
              {
                ++v3;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
            }
            ++v13;
          }
          while ( v13 < v12 );
          v5 = v25;
          v4 = v21;
        }
      }
      CValuePtr::Release(&v20);
    }
    v6 = this;
    ++v5;
    ++v4;
    v25 = v5;
    v21 = v4;
  }
  while ( v5 < 6 );
  return v3;
}

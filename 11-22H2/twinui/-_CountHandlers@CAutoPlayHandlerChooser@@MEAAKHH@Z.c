/*
 * XREFs of ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x18019B240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18010163C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x180198B5C (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CountHandlers(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  unsigned int v3; // esi
  wchar_t **v4; // r12
  unsigned int v5; // r14d
  CAutoPlayHandlerChooser *v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v11; // rbx
  int v12; // ecx
  __int64 v13; // r15
  __int64 v14; // rdi
  _DWORD *v15; // rax
  AutoPlayTile *v16; // r13
  int v18; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+34h] [rbp-24h] BYREF
  struct IAutoplayHandler *v20; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v21; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v22; // [rsp+48h] [rbp-10h]
  unsigned int v26; // [rsp+B8h] [rbp+60h]

  v3 = 0;
  v4 = off_180481180;
  v5 = 0;
  v22 = off_180481180;
  v26 = 0;
  v6 = this;
  do
  {
    v7 = (DirectUI::Element *)*((_QWORD *)v6 + 29);
    v8 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    if ( Descendent )
    {
      v21 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v21);
      v11 = Children;
      if ( Children )
      {
        v12 = *Children;
        v13 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v14 = 0LL;
          do
          {
            if ( (v12 & 0x10000000) != 0 )
              v15 = (_DWORD *)*((_QWORD *)v11 + 1);
            else
              v15 = v11 + 2;
            v16 = *(AutoPlayTile **)&v15[2 * v14];
            if ( v16 )
            {
              v20 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
              AutoPlayTile::GetHandler(v16, &v20);
              if ( v20
                && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, _QWORD, int *))(*(_QWORD *)v20 + 216LL))(
                     v20,
                     &v18,
                     0LL,
                     &v19) >= 0
                && v18 == a2
                && (!a3 || v19 == 1) )
              {
                ++v3;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
              v12 = *v11;
            }
            ++v14;
          }
          while ( v14 < v13 );
          v5 = v26;
          v4 = v22;
        }
      }
      CValuePtr::Release(&v21);
    }
    v6 = this;
    ++v5;
    ++v4;
    v26 = v5;
    v22 = v4;
  }
  while ( v5 < 6 );
  return v3;
}

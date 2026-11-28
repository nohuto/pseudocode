/*
 * XREFs of ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z @ 0x18019AB50
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1801A3380 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x1801985EC (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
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
  _DWORD *v10; // rbx
  int v11; // ecx
  __int64 v12; // r14
  __int64 v13; // rdi
  _DWORD *v14; // rax
  AutoPlayTile *v15; // r12
  int v16; // [rsp+30h] [rbp-28h] BYREF
  struct IAutoplayHandler *v17; // [rsp+38h] [rbp-20h] BYREF
  DirectUI::Value *v18; // [rsp+40h] [rbp-18h] BYREF
  wchar_t **v19; // [rsp+48h] [rbp-10h]
  CAutoPlayHandlerChooser *v20; // [rsp+A0h] [rbp+48h]
  unsigned int v22; // [rsp+B0h] [rbp+58h]
  int v23; // [rsp+B8h] [rbp+60h] BYREF

  v20 = (CAutoPlayHandlerChooser *)this;
  *a2 = 0;
  v3 = off_180480180;
  *a3 = 0;
  v5 = 0;
  v19 = off_180480180;
  v22 = 0;
  do
  {
    v6 = this[29];
    v7 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( Descendent )
    {
      v18 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v18);
      v10 = Children;
      if ( Children )
      {
        v11 = *Children;
        v12 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v13 = 0LL;
          do
          {
            if ( (v11 & 0x10000000) != 0 )
              v14 = (_DWORD *)*((_QWORD *)v10 + 1);
            else
              v14 = v10 + 2;
            v15 = *(AutoPlayTile **)&v14[2 * v13];
            if ( v15 )
            {
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
              AutoPlayTile::GetHandler(v15, &v17);
              if ( v17
                && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, int *, _QWORD))(*(_QWORD *)v17 + 216LL))(
                     v17,
                     &v23,
                     &v16,
                     0LL) >= 0 )
              {
                if ( v23 )
                  ++*a2;
                if ( v16 )
                  ++*a3;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
              v11 = *v10;
            }
            ++v13;
          }
          while ( v13 < v12 );
          v5 = v22;
          v3 = v19;
        }
      }
      CValuePtr::Release(&v18);
    }
    this = (DirectUI::Element **)v20;
    ++v5;
    ++v3;
    v22 = v5;
    v19 = v3;
  }
  while ( v5 < 6 );
}

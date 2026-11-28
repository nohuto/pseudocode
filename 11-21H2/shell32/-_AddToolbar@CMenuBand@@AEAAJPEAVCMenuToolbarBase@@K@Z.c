/*
 * XREFs of ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x180059F40
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180059E20 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x1805C0AA0 (-SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z.c)
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x1805C0BD0 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ?SetToTop@CMenuToolbarBase@@QEAAXH@Z @ 0x18005A018 (-SetToTop@CMenuToolbarBase@@QEAAXH@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x18005A1FC (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::_AddToolbar(CMenuBand *this, struct CMenuToolbarBase *a2, int a3)
{
  const unsigned __int16 *v5; // rdx
  int v7; // eax
  __int64 v8; // rdx
  CMenuToolbarBase *v9; // rcx
  int v10; // edx
  int v11; // r8d
  __int64 v12; // rax
  CMenuToolbarBase *v14; // rcx

  v5 = (const unsigned __int16 *)*((_QWORD *)this + 24);
  if ( v5 )
    CMenuToolbarBase::SetTheme(a2, v5);
  v7 = *((_DWORD *)this + 46);
  if ( v7 )
    *((_DWORD *)a2 + 8) = v7;
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)a2 + 1) + 24LL))((char *)a2 + 8, (char *)this + 104);
  v8 = *((_QWORD *)this + 22);
  if ( !v8
    || (v11 = (*(__int64 (__fastcall **)(struct CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)a2 + 192LL))(
                a2,
                v8,
                0LL),
        v11 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v14 = (CMenuToolbarBase *)*((_QWORD *)this + 28);
      if ( v14 )
      {
        *((_QWORD *)this + 27) = v14;
        CMenuToolbarBase::SetToTop(v14, 1);
      }
      *((_QWORD *)this + 28) = a2;
      v10 = 0;
    }
    else
    {
      v9 = (CMenuToolbarBase *)*((_QWORD *)this + 27);
      if ( v9 )
      {
        *((_QWORD *)this + 28) = v9;
        CMenuToolbarBase::SetToTop(v9, 0);
      }
      *((_QWORD *)this + 27) = a2;
      v10 = 1;
    }
    CMenuToolbarBase::SetToTop(a2, v10);
    v12 = *((_QWORD *)this + 27);
    if ( !v12 )
    {
      v12 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 27) = v12;
    }
    if ( !*((_QWORD *)this + 28) )
      *((_QWORD *)this + 28) = v12;
  }
  return (unsigned int)v11;
}

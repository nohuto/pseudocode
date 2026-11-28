/*
 * XREFs of ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180237764
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180232210 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDefView::_ApplyArrangeBy(
        CDefView *this,
        struct ISortColumnArray *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        const struct _tagpropertykey *a5)
{
  int v9; // ebx
  __int64 v10; // rax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 166) + 320LL))(*((_QWORD *)this + 166));
  (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 166) + 88LL))(
    *((_QWORD *)this + 166),
    a2);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 166) + 32LL))(
    *((_QWORD *)this + 166),
    a3,
    a4);
  v9 = 0;
  if ( *((_DWORD *)this + 240) != a5->pid )
    goto LABEL_5;
  v10 = *((_QWORD *)this + 118) - *(_QWORD *)&a5->fmtid.Data1;
  if ( !v10 )
    v10 = *((_QWORD *)this + 119) - *(_QWORD *)a5->fmtid.Data4;
  if ( v10 )
  {
LABEL_5:
    *((_DWORD *)this + 225) |= 3u;
    CDefView::StackByProperty((CDefView *)((char *)this + 40), a5);
    v9 = 1;
    ++*((_DWORD *)this + 350);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 166) + 328LL))(*((_QWORD *)this + 166));
  if ( v9 )
    --*((_DWORD *)this + 350);
}

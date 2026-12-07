/*
 * XREFs of ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_ApplyArrangeBy(
        CDefView *this,
        struct ISortColumnArray *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        const struct _tagpropertykey *a5)
{
  int v9; // ebx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 169) + 320LL))(*((_QWORD *)this + 169));
  (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 169) + 88LL))(
    *((_QWORD *)this + 169),
    a2);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 169) + 32LL))(
    *((_QWORD *)this + 169),
    a3,
    a4);
  v9 = 0;
  if ( !(unsigned int)operator==((__int64)this + 1000, (__int64)a5) )
  {
    *((_DWORD *)this + 239) |= 3u;
    CDefView::StackByProperty((CDefView *)((char *)this + 40), a5);
    v9 = 1;
    ++*((_DWORD *)this + 356);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 169) + 328LL))(*((_QWORD *)this + 169));
  if ( v9 )
  {
    --*((_DWORD *)this + 356);
  }
}

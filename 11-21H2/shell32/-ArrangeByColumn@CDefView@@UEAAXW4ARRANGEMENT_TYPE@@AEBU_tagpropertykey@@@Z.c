/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802222F0
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z @ 0x18023787C (-_ArrangeByCommandId@CDefView@@AEAAXI@Z.c)
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18004E2C0 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004E470 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18023B768 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r15d
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v13; // [rsp+20h] [rbp-59h] BYREF
  int v14; // [rsp+24h] [rbp-55h] BYREF
  __int64 v15; // [rsp+28h] [rbp-51h] BYREF
  __int64 v16; // [rsp+30h] [rbp-49h]
  int v17; // [rsp+38h] [rbp-41h]
  struct SORTCOLUMN v18; // [rsp+40h] [rbp-39h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !(unsigned int)CDefView::CanGroupView(a1) )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  if ( a2 != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  v5 = 1;
  if ( (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 400)) != 1 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  if ( (*(int (__fastcall **)(_QWORD *, __int64 *, int *))(**((_QWORD **)a1 + 116) + 24LL))(
         *((_QWORD **)a1 + 116),
         &v15,
         &v14) < 0 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 400), &v18, v9, &v13);
  if ( !v13 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  if ( v18.propkey.pid == v17 )
  {
    v10 = *(_QWORD *)&v18.propkey.fmtid.Data1 - v15;
    if ( *(_QWORD *)&v18.propkey.fmtid.Data1 == v15 )
      v10 = *(_QWORD *)v18.propkey.fmtid.Data4 - v16;
    if ( !v10 )
      return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  }
  if ( *(_DWORD *)(a3 + 16) != v17 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  v11 = *(_QWORD *)a3 - v15;
  if ( *(_QWORD *)a3 == v15 )
    v11 = *(_QWORD *)(a3 + 8) - v16;
  if ( v11 )
    return CDefView::_ArrangeByMode((char *)a1 - 400, v8, a3, v5);
  LOBYTE(v3) = v14 == 0;
  return (*(__int64 (__fastcall **)(_QWORD *, __int64 *, _QWORD))(**((_QWORD **)a1 + 116) + 32LL))(
           *((_QWORD **)a1 + 116),
           &v15,
           v3);
}

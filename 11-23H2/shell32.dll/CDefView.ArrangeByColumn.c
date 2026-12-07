/*
 * XREFs of ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_ArrangeByCommandId@CDefView@@AEAAXI@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::ArrangeByColumn(CDefView *a1, int a2, struct _tagpropertykey *a3)
{
  unsigned int v3; // ebx
  int v5; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-A8h] BYREF
  int v11; // [rsp+24h] [rbp-A4h] BYREF
  _BYTE v12[24]; // [rsp+28h] [rbp-A0h] BYREF
  struct SORTCOLUMN v13; // [rsp+40h] [rbp-88h] BYREF

  v3 = 0;
  v5 = 0;
  if ( (unsigned int)CDefView::CanGroupView(a1)
    && a2 == 1
    && (v5 = 1, (unsigned int)CDefView::_GetArrangeMode((CDefView *)((char *)a1 - 400)) == 1)
    && (*(int (__fastcall **)(_QWORD *, _BYTE *, int *))(**((_QWORD **)a1 + 119) + 24LL))(
         *((_QWORD **)a1 + 119),
         v12,
         &v11) >= 0
    && (CDefView::_GetCurrentSortColumnArray((CDefView *)((char *)a1 - 400), &v13, v9, &v10), v10)
    && !(unsigned int)operator==((__int64)&v13, (__int64)v12)
    && (unsigned int)operator==((__int64)a3, (__int64)v12) )
  {
    LOBYTE(v3) = v11 == 0;
    (*(void (__fastcall **)(_QWORD *, _BYTE *, _QWORD))(**((_QWORD **)a1 + 119) + 32LL))(
      *((_QWORD **)a1 + 119),
      v12,
      v3);
  }
  else
  {
    CDefView::_ArrangeByMode((__int64)a1 - 400, v8, a3, v5);
  }
}

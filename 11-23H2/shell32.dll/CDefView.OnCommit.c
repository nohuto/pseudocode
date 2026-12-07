/*
 * XREFs of ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::OnCommit(__int64 a1, __int64 a2, PROPERTYKEY *a3, int a4)
{
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  IUnknown *v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, IUnknown **))(**(_QWORD **)(a1 + 776) + 56LL))(
         *(_QWORD *)(a1 + 776),
         v12,
         &v11) < 0 )
  {
    if ( a4 )
    {
      v8 = _ArrangeModeToVAM(a4);
      CDefView::_ArrangeByMode(a1 - 248, v9, a3, v8);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 776) + 96LL))(
           *(_QWORD *)(a1 + 776),
           &PKEY_Null,
           0LL);
    if ( v7 >= 0 )
    {
      v7 = CDefView::_NavigateToColumnFilter((CDefView *)(a1 - 248), a3, v11, a4);
    }
    SafeRelease<IFilterCondition>((__int64 *)&v11);
  }
  return (unsigned int)v7;
}

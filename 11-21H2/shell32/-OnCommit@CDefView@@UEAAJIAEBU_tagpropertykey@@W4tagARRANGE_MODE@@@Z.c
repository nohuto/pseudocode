/*
 * XREFs of ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18022D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_ArrangeModeToVAM@@YA?AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z @ 0x180237BF8 (-_ArrangeModeToVAM@@YA-AW4VIEW_ARRANGEMENT_MODE@@W4tagARRANGE_MODE@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x18023F750 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 */

__int64 __fastcall CDefView::OnCommit(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, __int64 *))(**(_QWORD **)(a1 + 720) + 56LL))(
         *(_QWORD *)(a1 + 720),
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
    v7 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**(_QWORD **)(a1 + 720) + 96LL))(
           *(_QWORD *)(a1 + 720),
           &PKEY_Null,
           0LL);
    if ( v7 >= 0 )
      v7 = CDefView::_NavigateToColumnFilter(a1 - 248, a3, v11, a4);
    SafeRelease<IFilterCondition>(&v11);
  }
  return (unsigned int)v7;
}

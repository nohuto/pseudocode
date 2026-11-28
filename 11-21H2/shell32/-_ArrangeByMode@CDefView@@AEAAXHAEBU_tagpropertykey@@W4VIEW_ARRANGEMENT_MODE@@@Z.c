/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924
 * Callers:
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802222F0 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z @ 0x18022D9B0 (-OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z.c)
 *     ?Rearrange@CDefView@@UEAAJ_J@Z @ 0x18022F0F0 (-Rearrange@CDefView@@UEAAJ_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x18023F750 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004E470 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180226D04 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180237764 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180237FD8 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180238B8C (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18023B768 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802435A0 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     IsStackableProperty @ 0x18059C320 (IsStackableProperty.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, const struct _tagpropertykey *a3, int a4)
{
  unsigned int v7; // r8d
  int ArrangeMode; // r12d
  int v9; // r15d
  unsigned int v10; // r14d
  int v11; // edi
  int v12; // r8d
  bool v13; // zf
  const struct _tagpropertykey *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // [rsp+20h] [rbp-A9h]
  unsigned int v23; // [rsp+30h] [rbp-99h] BYREF
  struct ISortColumnArray *v24; // [rsp+38h] [rbp-91h] BYREF
  int v25; // [rsp+40h] [rbp-89h] BYREF
  __int64 v26; // [rsp+48h] [rbp-81h] BYREF
  __int64 v27; // [rsp+50h] [rbp-79h]
  int v28; // [rsp+58h] [rbp-71h]
  struct _tagpropertykey v29; // [rsp+60h] [rbp-69h] BYREF
  struct _tagpropertykey v30; // [rsp+78h] [rbp-51h] BYREF
  struct SORTCOLUMN v31; // [rsp+90h] [rbp-39h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  v9 = 1;
  if ( a4 == 1 && !CDefView::_CanGroupBy((CDefView *)a1, a3) || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
    a4 = 0;
  v24 = 0LL;
  memset(&v30, 0, sizeof(v30));
  memset(&v29, 0, sizeof(v29));
  v10 = 1;
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_41;
      v30 = *a3;
      v12 = 0;
      v13 = ArrangeMode == 2;
      v14 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      goto LABEL_38;
    }
    v15 = *(_QWORD *)(a1 + 1240);
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
    v29 = *a3;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v31, v7, &v23);
    if ( ArrangeMode != 1
      || (*(int (__fastcall **)(_QWORD, __int64 *, int *))(**(_QWORD **)(a1 + 1328) + 24LL))(
           *(_QWORD *)(a1 + 1328),
           &v26,
           &v25) < 0
      || a3->pid != v28 )
    {
      goto LABEL_23;
    }
    v16 = *(_QWORD *)&a3->fmtid.Data1 - v26;
    if ( *(_QWORD *)&a3->fmtid.Data1 == v26 )
      v16 = *(_QWORD *)a3->fmtid.Data4 - v27;
    if ( !v16 )
    {
      v10 = v25 == 0;
    }
    else
    {
LABEL_23:
      if ( !v23 || v31.propkey.pid != a3->pid )
        goto LABEL_25;
      v17 = *(_QWORD *)&v31.propkey.fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
      if ( *(_QWORD *)&v31.propkey.fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
        v17 = *(_QWORD *)v31.propkey.fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
      if ( !v17 )
      {
        v10 = 0;
        v18 = v31.direction == 1;
      }
      else
      {
LABEL_25:
        v10 = 0;
        v18 = (unsigned int)GetDefaultSortDirection(&v29) == 1;
      }
      LOBYTE(v10) = v18;
      if ( ArrangeMode != 1 )
      {
LABEL_31:
        v9 = 0;
LABEL_32:
        CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v9, &v31, v22, &v23);
        v20 = CreateSortColumnArray(0LL, &v31, v23, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v24);
        goto LABEL_39;
      }
    }
    if ( a3->pid == v28 )
    {
      v19 = *(_QWORD *)&a3->fmtid.Data1 - v26;
      if ( *(_QWORD *)&a3->fmtid.Data1 == v26 )
        v19 = *(_QWORD *)a3->fmtid.Data4 - v27;
      if ( !v19 )
        goto LABEL_32;
    }
    goto LABEL_31;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    goto LABEL_41;
  }
  v21 = *(_QWORD *)(a1 + 1240);
  if ( v21 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 376LL))(v21, 0LL);
  v12 = 0;
  v13 = ArrangeMode == 0;
  v14 = a3;
LABEL_38:
  LOBYTE(v12) = v13;
  v20 = CDefView::_CreateSortColumnArray((CDefView *)a1, v14, v12, &v24);
LABEL_39:
  if ( v20 >= 0 )
    CDefView::_ApplyArrangeBy((CDefView *)a1, v24, &v29, v10, &v30);
LABEL_41:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
}

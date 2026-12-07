/*
 * XREFs of ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 *     ?OnCommit@CDefView@@UEAAJIAEBU_tagpropertykey@@W4tagARRANGE_MODE@@@Z
 *     ?Rearrange@CDefView@@UEAAJ_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsStackableProperty
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_ArrangeByMode(__int64 a1, __int64 a2, struct _tagpropertykey *a3, int a4)
{
  __int64 v7; // r8
  int ArrangeMode; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ebx
  __int64 v12; // r8
  bool v13; // zf
  const struct _tagpropertykey *v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  int SortColumnArray; // eax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-A9h]
  unsigned int v20; // [rsp+30h] [rbp-99h] BYREF
  struct ISortColumnArray *v21; // [rsp+38h] [rbp-91h] BYREF
  int v22; // [rsp+40h] [rbp-89h] BYREF
  struct _tagpropertykey v23; // [rsp+48h] [rbp-81h] BYREF
  struct _tagpropertykey v24; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-51h] BYREF
  struct SORTCOLUMN v26; // [rsp+90h] [rbp-39h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)a1);
  v9 = 1;
  if ( a4 == 1 && !(unsigned int)CDefView::_CanGroupBy((CDefView *)a1, a3)
    || a4 == 2 && !(unsigned int)IsStackableProperty(a3) )
  {
    a4 = 0;
  }
  v21 = 0LL;
  memset(&v24, 0, sizeof(v24));
  memset(&v23, 0, sizeof(v23));
  v10 = 1;
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        goto LABEL_32;
      }
      v24 = *a3;
      v12 = 0LL;
      v13 = ArrangeMode == 2;
      v14 = (const struct _tagpropertykey *)&PKEY_DefaultGroupOrder;
      goto LABEL_29;
    }
    v15 = *(_QWORD *)(a1 + 1264);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
    }
    v23 = *a3;
    CDefView::_GetCurrentSortColumnArray((CDefView *)a1, &v26, v7, &v20);
    if ( ArrangeMode == 1
      && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1352) + 24LL))(
           *(_QWORD *)(a1 + 1352),
           v25,
           &v22) >= 0
      && (unsigned int)operator==((__int64)a3, (__int64)v25) )
    {
      v10 = v22 == 0;
    }
    else
    {
      if ( v20 && (unsigned int)operator==((__int64)&v26, (__int64)a3) )
      {
        v10 = 0;
        v16 = v26.direction == 1;
      }
      else
      {
        v10 = 0;
        v16 = (unsigned int)GetDefaultSortDirection(&v23) == 1;
      }
      LOBYTE(v10) = v16;
      if ( ArrangeMode != 1 )
      {
        goto LABEL_22;
      }
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)v25) )
    {
LABEL_23:
      CDefView::_UpdateSortColumnArray((CDefView *)a1, a3, v9, &v26, v19, &v20);
      SortColumnArray = CreateSortColumnArray(
                          0LL,
                          (__int64)&v26,
                          v20,
                          (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                          (__int64)&v21);
      goto LABEL_30;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  if ( ArrangeMode == 1 )
  {
    CDefView::_DoColumnClicked((CDefView *)a1, a3);
    goto LABEL_32;
  }
  v18 = *(_QWORD *)(a1 + 1264);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 376LL))(v18, 0LL);
  }
  v12 = 0LL;
  v13 = ArrangeMode == 0;
  v14 = a3;
LABEL_29:
  LOBYTE(v12) = v13;
  SortColumnArray = CDefView::_CreateSortColumnArray((CDefView *)a1, v14, v12, &v21);
LABEL_30:
  if ( SortColumnArray >= 0 )
  {
    CDefView::_ApplyArrangeBy((CDefView *)a1, v21, &v23, v10, &v24);
  }
LABEL_32:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
}

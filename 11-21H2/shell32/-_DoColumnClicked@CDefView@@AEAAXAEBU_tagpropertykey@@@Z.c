/*
 * XREFs of ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370
 * Callers:
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18022D940 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18004DEF0 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x18004E05C (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18004E21C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004E470 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800A4774 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x180237764 (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180238B8C (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x180238C34 (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColum.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18023B768 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802435A0 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnClicked(CDefView *this, const struct _tagpropertykey *a2)
{
  __int64 v4; // rax
  CDefView *v5; // rcx
  __int64 *v6; // rcx
  int ArrangeMode; // esi
  unsigned int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  SORTDIRECTION *p_direction; // rcx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // [rsp+20h] [rbp-79h]
  int v17; // [rsp+30h] [rbp-69h] BYREF
  struct ISortColumnArray *v18; // [rsp+38h] [rbp-61h] BYREF
  struct ISortColumnArray *v19; // [rsp+40h] [rbp-59h] BYREF
  struct _tagpropertykey v20; // [rsp+48h] [rbp-51h] BYREF
  struct SORTCOLUMN v21; // [rsp+60h] [rbp-39h] BYREF

  if ( (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      ArrangeMode = CDefView::_GetArrangeMode(this);
      if ( ArrangeMode == 1
        && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 166) + 24LL))(
             *((_QWORD *)this + 166),
             &v20,
             &v17) >= 0 )
      {
        v9 = *((_QWORD *)this + 155);
        if ( v9 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 376LL))(v9, 0LL);
        if ( v20.pid != a2->pid )
          goto LABEL_38;
        v10 = *(_QWORD *)&v20.fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
        if ( *(_QWORD *)&v20.fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
          v10 = *(_QWORD *)v20.fmtid.Data4 - *(_QWORD *)a2->fmtid.Data4;
        if ( v10 )
        {
LABEL_38:
          v19 = 0LL;
          if ( (int)CDefView::_CreateSortColumnArray(this, a2, 1u, &v19) >= 0 )
            CDefView::_ApplyArrangeBy(this, v19, &v20, v17, &PKEY_Null);
        }
        else
        {
          CDefView::_GetCurrentSortColumnArray(this, &v21, v8, (unsigned int *)&v18);
          v11 = (unsigned int)v18;
          if ( !(_DWORD)v18 )
            goto LABEL_28;
          if ( v21.propkey.pid != v20.pid )
            goto LABEL_25;
          v12 = *(_QWORD *)&v21.propkey.fmtid.Data1 - *(_QWORD *)&v20.fmtid.Data1;
          if ( *(_QWORD *)&v21.propkey.fmtid.Data1 == *(_QWORD *)&v20.fmtid.Data1 )
            v12 = *(_QWORD *)v21.propkey.fmtid.Data4 - *(_QWORD *)v20.fmtid.Data4;
          if ( v12 )
          {
LABEL_25:
            CDefView::_UpdateSortColumnArray(this, &v20, 0, &v21, v16, (unsigned int *)&v18);
            LODWORD(v11) = (_DWORD)v18;
          }
          else
          {
LABEL_28:
            if ( (!(unsigned int)CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, 0LL) || v21.direction != 1)
              && (_DWORD)v11 )
            {
              p_direction = &v21.direction;
              v14 = v11;
              do
              {
                v15 = -1;
                if ( *p_direction != 1 )
                  v15 = 1;
                *p_direction = v15;
                p_direction += 6;
                --v14;
              }
              while ( v14 );
            }
            v17 = v17 == 0;
          }
          v19 = 0LL;
          if ( (int)CreateSortColumnArray(
                      0LL,
                      &v21,
                      (unsigned int)v11,
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v19) >= 0 )
            CDefView::_ApplyArrangeBy(this, v19, &v20, v17, &PKEY_Null);
        }
        v6 = (__int64 *)&v19;
        goto LABEL_37;
      }
      CDefView::_ArrangeByMode((__int64)this, 0LL, a2, ArrangeMode);
    }
    else if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 0, (__int64)&v20) >= 0 )
    {
      if ( a2->pid != v20.pid )
        goto LABEL_44;
      v4 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&v20.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&v20.fmtid.Data1 )
        v4 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)v20.fmtid.Data4;
      if ( v4 )
      {
LABEL_44:
        if ( !(unsigned int)CDefView::_IsViewStacked(this) )
        {
          v18 = 0LL;
          if ( (int)CDefView::_CreateSortColumnArrayWithSecondaryColumn(v5, a2, &v18) >= 0 )
            (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 166) + 88LL))(
              *((_QWORD *)this + 166),
              v18);
          v6 = (__int64 *)&v18;
LABEL_37:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v6);
        }
      }
    }
  }
}

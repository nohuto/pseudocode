/*
 * XREFs of ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18037B92C
 * Callers:
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18011A310 (-OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z.c)
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180372860 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18037A1C8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x180007450 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x180007560 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18000771C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180007998 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18007A60C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z @ 0x18037A01C (-_ApplyArrangeBy@CDefView@@AEAAXPEAUISortColumnArray@@AEBU_tagpropertykey@@H1@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18037A1C8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x18037B160 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x18037B208 (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColum.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x18037DD40 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x180384BD8 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnClicked(CDefView *this, const struct _tagpropertykey *a2)
{
  __int64 *v4; // rcx
  int ArrangeMode; // esi
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rdi
  SORTDIRECTION *p_direction; // rcx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-79h]
  struct ISortColumnArray *v13; // [rsp+30h] [rbp-69h] BYREF
  int v14; // [rsp+38h] [rbp-61h] BYREF
  struct ISortColumnArray *v15; // [rsp+40h] [rbp-59h] BYREF
  struct _tagpropertykey v16; // [rsp+48h] [rbp-51h] BYREF
  struct SORTCOLUMN v17; // [rsp+60h] [rbp-39h] BYREF

  if ( (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      ArrangeMode = CDefView::_GetArrangeMode(this);
      if ( ArrangeMode == 1
        && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 169) + 24LL))(
             *((_QWORD *)this + 169),
             &v16,
             &v14) >= 0 )
      {
        v6 = *((_QWORD *)this + 158);
        if ( v6 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 376LL))(v6, 0LL);
        if ( (unsigned int)operator==(&v16.fmtid, &a2->fmtid) )
        {
          CDefView::_GetCurrentSortColumnArray(this, &v17, v7, (unsigned int *)&v13);
          v8 = (unsigned int)v13;
          if ( !(_DWORD)v13 || (unsigned int)operator==(&v17.propkey.fmtid, &v16.fmtid) )
          {
            if ( (!CDefView::_IsGroupedAndSortedByItemDateSpecialCase(this, 0LL) || v17.direction != 1) && (_DWORD)v8 )
            {
              p_direction = &v17.direction;
              v10 = v8;
              do
              {
                v11 = -1;
                if ( *p_direction != 1 )
                  v11 = 1;
                *p_direction = v11;
                p_direction += 6;
                --v10;
              }
              while ( v10 );
            }
            v14 = v14 == 0;
          }
          else
          {
            CDefView::_UpdateSortColumnArray(this, &v16, 0, &v17, v12, (unsigned int *)&v13);
            LODWORD(v8) = (_DWORD)v13;
          }
          v15 = 0LL;
          if ( (int)CreateSortColumnArray(0LL, &v17, (unsigned int)v8, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v15) >= 0 )
            CDefView::_ApplyArrangeBy(this, v15, &v16, v14, &PKEY_Null);
          v4 = (__int64 *)&v15;
          goto LABEL_9;
        }
        v13 = 0LL;
        if ( (int)CDefView::_CreateSortColumnArray(this, a2, 1u, &v13) >= 0 )
          CDefView::_ApplyArrangeBy(this, v13, &v16, v14, &PKEY_Null);
LABEL_8:
        v4 = (__int64 *)&v13;
LABEL_9:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v4);
        return;
      }
      CDefView::_ArrangeByMode((__int64)this, 0LL, a2, ArrangeMode);
    }
    else if ( (int)CDefView::OnGetSortColumn((__int64)this + 328, 0, (__int64)&v16) >= 0
           && !(unsigned int)operator==(&a2->fmtid, &v16.fmtid)
           && !(unsigned int)CDefView::_IsViewStacked(this) )
    {
      v13 = 0LL;
      if ( (int)CDefView::_CreateSortColumnArrayWithSecondaryColumn(this, a2, &v13) >= 0 )
        (*(void (__fastcall **)(_QWORD, struct ISortColumnArray *))(**((_QWORD **)this + 169) + 88LL))(
          *((_QWORD *)this + 169),
          v13);
      goto LABEL_8;
    }
  }
}

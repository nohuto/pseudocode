/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802435A0
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x180237924 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x180238B8C (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180226D04 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x1802375C4 (-_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        int a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // edi
  unsigned int v10; // edx
  __int64 v11; // rax
  SORTDIRECTION *p_direction; // rsi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rax
  SORTDIRECTION DefaultSortDirection; // eax
  unsigned int v18; // [rsp+30h] [rbp-58h] BYREF
  int v19; // [rsp+34h] [rbp-54h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-50h] BYREF
  int v21; // [rsp+48h] [rbp-40h]

  v7 = 0;
  v10 = *a6;
  if ( !*a6 || a2->pid != a4->propkey.pid )
    goto LABEL_13;
  v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&a4->propkey.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&a4->propkey.fmtid.Data1 )
    v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)a4->propkey.fmtid.Data4;
  if ( !v11 )
  {
    if ( a3 )
    {
      p_direction = &a4->direction;
      do
      {
        if ( v7 >= 4 )
          break;
        v13 = -1;
        if ( *p_direction != 1 )
          v13 = 1;
        ++v7;
        *p_direction = v13;
        p_direction += 6;
      }
      while ( v7 < v10 );
    }
  }
  else
  {
LABEL_13:
    a4->propkey.fmtid = a2->fmtid;
    a4->propkey.pid = a2->pid;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, int *))(**((_QWORD **)this + 166) + 24LL))(
           *((_QWORD *)this + 166),
           v20,
           &v19) < 0
      || v21 != a2->pid )
    {
      goto LABEL_19;
    }
    v15 = v20[0] - *(_QWORD *)&a2->fmtid.Data1;
    if ( v20[0] == *(_QWORD *)&a2->fmtid.Data1 )
      v15 = v20[1] - *(_QWORD *)a2->fmtid.Data4;
    if ( v15 )
LABEL_19:
      DefaultSortDirection = GetDefaultSortDirection(a2);
    else
      DefaultSortDirection = v19 != 0 ? 1 : -1;
    a4->direction = DefaultSortDirection;
    v18 = 1;
    CDefView::_AppendSortBuddies(this, a2, a4, v14, &v18);
    v10 = v18;
  }
  *a6 = v10;
  return 0LL;
}

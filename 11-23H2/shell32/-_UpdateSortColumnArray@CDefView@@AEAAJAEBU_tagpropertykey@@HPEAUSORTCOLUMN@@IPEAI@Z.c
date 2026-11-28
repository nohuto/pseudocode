/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1803843B8
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1803799B8 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x18037A950 (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18037B11C (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x18036CD24 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x18037966C (-_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  unsigned int v10; // r9d
  int v11; // r10d
  SORTDIRECTION *p_direction; // rdi
  int v13; // eax
  __int64 v14; // r9
  SORTDIRECTION DefaultSortDirection; // eax
  unsigned int v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+34h] [rbp-54h] BYREF
  GUID v19; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  if ( *a6 && (unsigned int)operator==(&a2->fmtid, &a4->propkey.fmtid) )
  {
    if ( v11 )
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
    a4->propkey.fmtid = a2->fmtid;
    a4->propkey.pid = a2->pid;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, int *))(**((_QWORD **)this + 169) + 24LL))(
           *((_QWORD *)this + 169),
           &v19,
           &v18) >= 0
      && (unsigned int)operator==(&v19, &a2->fmtid) )
    {
      DefaultSortDirection = v18 != 0 ? 1 : -1;
    }
    else
    {
      DefaultSortDirection = GetDefaultSortDirection(a2);
    }
    a4->direction = DefaultSortDirection;
    v17 = 1;
    CDefView::_AppendSortBuddies(this, a2, a4, v14, &v17);
    v10 = v17;
  }
  *a6 = v10;
  return 0LL;
}

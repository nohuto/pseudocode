/*
 * XREFs of ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x1802375C4
 * Callers:
 *     ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802435A0 (-_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180226D04 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::_AppendSortBuddies(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct SORTCOLUMN *a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v7; // ebx
  int v8; // esi
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct _tagpropertykey v12; // [rsp+48h] [rbp-28h] BYREF

  ppv = 0LL;
  if ( PSGetPropertyDescription(a2, &GUID_f67104fc_2af9_46fd_b32d_243c1404f3d1, &ppv) >= 0 )
  {
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppv + 200LL))(
           ppv,
           &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
           &v10) >= 0 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= 4 || *a5 >= 4 )
          break;
        v9 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v7,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v9);
        if ( !v8 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
          if ( v8 >= 0 )
          {
            *((_DWORD *)this + 335) = 1;
            a3[*a5].propkey = v12;
            a3[(*a5)++].direction = GetDefaultSortDirection(&v12);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
        ++v7;
      }
      while ( v8 >= 0 );
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
}

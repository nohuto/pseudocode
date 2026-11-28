/*
 * XREFs of ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x18037B208
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18037B92C (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x18036D534 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateSortColumnArrayWithSecondaryColumn(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct ISortColumnArray **a3)
{
  int SortColumnArray; // ebx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // r14d
  unsigned int v10; // ebx
  int *v11; // rsi
  int v12; // eax
  __int64 v13; // rbx
  unsigned int v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  _DWORD v17[5]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v18[19]; // [rsp+54h] [rbp-35h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  SortColumnArray = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 169) + 80LL))(
                      *((_QWORD *)this + 169),
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v16);
  if ( SortColumnArray >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
    v7 = v15;
    if ( *((_DWORD *)this + 341) && v15 > 1 )
    {
      *((_DWORD *)this + 341) = 0;
      v7 = 1;
      v15 = 1;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( !v7 )
      goto LABEL_16;
    v11 = v18;
    do
    {
      if ( v10 >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v16 + 32LL))(v16, v10, &v17[6 * v8]) >= 0 )
      {
        if ( (unsigned int)operator==(&a2->fmtid, (const GUID *)&v17[6 * v8]) )
        {
          v9 = 1;
          v12 = -1;
          if ( *v11 != 1 )
            v12 = 1;
          *v11 = v12;
        }
        ++v8;
        v11 += 6;
      }
      ++v10;
    }
    while ( v10 < v15 );
    if ( !v9 )
    {
LABEL_16:
      if ( (unsigned __int64)(int)v8 < 4 )
      {
        v13 = 3LL * (int)v8;
        *(GUID *)&v17[2 * v13] = a2->fmtid;
        v17[2 * v13 + 4] = a2->pid;
        v18[2 * v13] = GetDefaultSortDirection(a2);
        ++v8;
      }
    }
    SortColumnArray = CreateSortColumnArray(0LL, v17, v8, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
  return (unsigned int)SortColumnArray;
}

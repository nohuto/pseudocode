/*
 * XREFs of ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x180238C34
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180226D04 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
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
  int v9; // r15d
  unsigned int v10; // esi
  int *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  unsigned int v16; // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h] BYREF
  _DWORD v18[5]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v19[19]; // [rsp+54h] [rbp-35h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  SortColumnArray = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 166) + 80LL))(
                      *((_QWORD *)this + 166),
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v17);
  if ( SortColumnArray >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    v7 = v16;
    if ( *((_DWORD *)this + 335) && v16 > 1 )
    {
      *((_DWORD *)this + 335) = 0;
      v7 = 1;
      v16 = 1;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( !v7 )
      goto LABEL_20;
    v11 = v19;
    do
    {
      if ( v10 >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v17 + 32LL))(v17, v10, &v18[6 * v8]) >= 0 )
      {
        if ( a2->pid == *(v11 - 1) )
        {
          v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)(v11 - 5);
          if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)(v11 - 5) )
            v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v11 - 3);
          if ( !v12 )
          {
            v9 = 1;
            v13 = -1;
            if ( *v11 != 1 )
              v13 = 1;
            *v11 = v13;
          }
        }
        ++v8;
        v11 += 6;
      }
      ++v10;
    }
    while ( v10 < v16 );
    if ( !v9 && v8 < 4 )
    {
LABEL_20:
      v14 = 3LL * (int)v8;
      *(GUID *)&v18[2 * v14] = a2->fmtid;
      v18[2 * v14 + 4] = a2->pid;
      v19[6 * v8++] = GetDefaultSortDirection(a2);
    }
    SortColumnArray = CreateSortColumnArray(0LL, v18, v8, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  return (unsigned int)SortColumnArray;
}

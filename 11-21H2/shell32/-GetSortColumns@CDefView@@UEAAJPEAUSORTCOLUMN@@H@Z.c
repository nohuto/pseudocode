/*
 * XREFs of ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x180228980
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180241438 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetSortColumns(CDefView *this, struct SORTCOLUMN *a2, unsigned int a3)
{
  int v5; // ebx
  __int64 i; // rdi
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147467261;
  if ( a2 )
  {
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 165) + 80LL))(
           *((_QWORD *)this + 165),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v8);
      if ( v5 >= 0 )
      {
        v5 = -2147024809;
        if ( a3 <= v8 )
        {
          v5 = 0;
          for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= a3 )
              break;
            if ( v5 < 0 )
              break;
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   (unsigned int)i,
                   &a2[i]);
          }
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  return (unsigned int)v5;
}

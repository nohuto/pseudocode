/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180075680
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800753FC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800757E0 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180075864 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, __int16 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // edi
  int v10; // edi
  unsigned int EnumFlags; // eax
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [rsp+58h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1408) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 792)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 792),
                           0LL,
                           &BHID_CollectionFactory,
                           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                           a5);
  }
  else
  {
    v13 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1352) + 264LL))(
                 *(_QWORD *)(a1 + 1352),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v13);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v14, 1u, 0);
      *(_DWORD *)(a1 + 864) ^= (*(_DWORD *)(a1 + 864) ^ (16 * *(_DWORD *)&v14)) & 0x10;
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      if ( (unsigned int)CDefView::_CachedIsCustomizable((CDefView *)a1) )
        v10 |= 4u;
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      if ( (a2 & 0x200) != 0 )
        EnumFlags |= 0x20000000u;
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 600),
                   v13,
                   *(_QWORD *)(a1 + 1024),
                   a3,
                   a4,
                   v10,
                   EnumFlags,
                   *(_DWORD *)(a1 + 1208),
                   &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   a5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800B6FA0
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800B6A78 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x1800B70FC (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800B72B0 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, char a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // edi
  int v11; // ebx
  unsigned int EnumFlags; // eax
  __int64 v14; // [rsp+50h] [rbp-68h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+58h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1384) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, GUID *, _QWORD *))(**(_QWORD **)(a1 + 736)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 736),
                           0LL,
                           &unk_180685420,
                           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                           a5);
  }
  else
  {
    v14 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1328) + 264LL))(
                 *(_QWORD *)(a1 + 1328),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v14);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v15, 1u, 0);
      *(_DWORD *)(a1 + 808) &= ~0x10u;
      *(_DWORD *)(a1 + 808) |= 16 * (*(_BYTE *)&v15 & 1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      if ( (unsigned int)CDefView::_CachedIsCustomizable((CDefView *)a1) )
        v10 |= 4u;
      v11 = *(_DWORD *)(a1 + 1148);
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 544),
                   v14,
                   *(_QWORD *)(a1 + 968),
                   a3,
                   a4,
                   v10,
                   EnumFlags,
                   v11,
                   &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   a5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetSetSettings
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateCollectionFactory(__int64 a1, __int16 a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // edi
  int v10; // edi
  int EnumFlags; // eax
  __int64 v13; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+38h] [rbp-70h]
  __int64 v17; // [rsp+50h] [rbp-58h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v18; // [rsp+58h] [rbp-50h] BYREF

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
    v17 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1352) + 264LL))(
                 *(_QWORD *)(a1 + 1352),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v17);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v18, 1u, 0);
      *(_DWORD *)(a1 + 864) ^= (*(_DWORD *)(a1 + 864) ^ (16 * *(_DWORD *)&v18)) & 0x10;
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
      {
        v10 = a2 & 1;
      }
      if ( (unsigned int)CDefView::_CachedIsCustomizable((CDefView *)a1) )
      {
        v10 |= 4u;
      }
      EnumFlags = CDefView::_GetEnumFlags((CDefView *)a1);
      if ( (a2 & 0x200) != 0 )
      {
        EnumFlags |= 0x20000000u;
      }
      LODWORD(v16) = *(_DWORD *)(a1 + 1208);
      LODWORD(v15) = EnumFlags;
      LODWORD(v14) = v10;
      LODWORD(v13) = a4;
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 600),
                   v17,
                   *(_QWORD *)(a1 + 1024),
                   a3,
                   v13,
                   v14,
                   v15,
                   v16,
                   (__int64)&GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
                   (__int64)a5);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  }
  return (unsigned int)Instance;
}

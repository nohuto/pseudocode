/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802CAE68
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802C87E0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1802C88D0 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802C96D0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x1802C7FBC (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802CAB78 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802CB52C (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // ebp
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, GUID *, struct IItem **); // rbx
  unsigned int *v13; // r12
  bool v15; // [rsp+30h] [rbp-48h] BYREF
  struct IItem *v16; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-38h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(
                        *(_QWORD *)(a1 + 80),
                        &v17);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)ItemFilterState;
      }
      else if ( *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116) )
      {
        return (unsigned int)ItemFilterState;
      }
      v8 = *(_DWORD *)(a1 + 116);
      v9 = v8;
      do
      {
        v10 = v9;
        if ( v8 >= *(_DWORD *)(a1 + 112) || a2 && a3 < v7 )
          break;
        v16 = 0LL;
        v11 = *(_QWORD *)(a1 + 80);
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v16);
        v13 = (unsigned int *)(a1 + 116);
        ItemFilterState = v12(v11, v17, *(unsigned int *)(a1 + 116), &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v16);
        if ( ItemFilterState >= 0 )
        {
          ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v16, &v15);
          if ( ItemFilterState >= 0 && !v15 )
          {
            if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add((__int64 *)(a1 + 96), (_DWORD *)(a1 + 116)) )
            {
              ItemFilterState = 0;
              ++v7;
            }
            else
            {
              ItemFilterState = -2147024882;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v16);
        v8 = *v13 + 1;
        v9 = v8;
        *v13 = v8;
        v10 = v8;
      }
      while ( ItemFilterState >= 0 );
      if ( ItemFilterState >= 0 )
      {
        if ( a2 )
        {
          if ( a3 >= v7 )
            return (unsigned int)-2147024809;
        }
        else if ( *(_DWORD *)(a1 + 112) != v10 )
        {
          return (unsigned int)-2147024809;
        }
        return 0;
      }
    }
  }
  return (unsigned int)ItemFilterState;
}

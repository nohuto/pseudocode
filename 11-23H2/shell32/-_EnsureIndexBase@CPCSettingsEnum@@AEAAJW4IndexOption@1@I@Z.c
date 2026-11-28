/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18032381C
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803211B0 (-GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1803212A0 (-GetCount@CPCSettingsEnum@@UEAAJPEAI@Z.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803220E0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x18032097C (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180323518 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180323F08 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // ebp
  unsigned int *v8; // r14
  struct IItem *v9; // r15
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, GUID *, struct IItem **); // rbx
  bool v14; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v15; // [rsp+38h] [rbp-50h]
  struct IItem *v16; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-40h] BYREF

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
        v16 = (struct IItem *)(a1 + 112);
        v8 = (unsigned int *)(a1 + 116);
        v15 = (_DWORD *)(a1 + 112);
      }
      else
      {
        v8 = (unsigned int *)(a1 + 116);
        v15 = (_DWORD *)(a1 + 112);
        v16 = (struct IItem *)(a1 + 112);
        if ( *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116) )
          return (unsigned int)ItemFilterState;
      }
      v9 = v16;
      do
      {
        v10 = *v8;
        if ( *v8 >= *(_DWORD *)v9 || a2 && a3 < v7 )
          break;
        v16 = 0LL;
        v11 = *(_QWORD *)(a1 + 80);
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 56LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        ItemFilterState = v12(v11, v17, *v8, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v16);
        if ( ItemFilterState >= 0 )
        {
          ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v16, &v14);
          if ( ItemFilterState >= 0 && !v14 )
          {
            if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add((__int64 *)(a1 + 96), v8) )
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
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        v10 = ++*v8;
      }
      while ( ItemFilterState >= 0 );
      if ( ItemFilterState >= 0 )
      {
        if ( a2 )
        {
          if ( a3 >= v7 )
            return (unsigned int)-2147024809;
        }
        else if ( *v15 != v10 )
        {
          return (unsigned int)-2147024809;
        }
        return 0;
      }
    }
  }
  return (unsigned int)ItemFilterState;
}

/*
 * XREFs of ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1805DF1B0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_void___ @ 0x18014C11C (MessageBoxHelper--ShellMessageBoxTextScaled_void___.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BrowseCallback(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r9
  _BOOL8 v16; // r14
  int v17; // r8d
  LPARAM v18; // r9
  UINT v19; // edx
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( LoadStringW(g_hinst, (*(_DWORD *)(a4 + 8) != 0) + 30379, Buffer, 100) )
      SetWindowTextW(hWnd, Buffer);
    SendMessageW(hWnd, 0x469u, 0LL, (*(_DWORD *)(a4 + 8) != 0) + 30381LL);
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
    {
      SendMessageW(hWnd, 0x46Au, 0LL, (LPARAM)ppidl);
      CoTaskMemFree(ppidl);
    }
    v19 = 1127;
    v18 = **(_QWORD **)a4;
    goto LABEL_31;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !a3 || !a4 )
      return 0LL;
    if ( !*(_DWORD *)(a4 + 8) || (v16 = 0LL, !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3)) )
    {
      v16 = 0LL;
      if ( SHBindToObject(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND, GUID *, LPITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               hWnd,
               &GUID_00000122_0000_0000_c000_000000000046,
               &ppidl) >= 0 )
        {
          v17 = *(_DWORD *)(a4 + 8);
          v23 = (v17 != 0) + 1;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
                 ppidl,
                 *(_QWORD *)(a4 + 16),
                 v17 != 0 ? 5 : 9,
                 0LL,
                 &v23) >= 0 )
          {
            v16 = v23 != 0;
            (*(void (**)(void))(*(_QWORD *)&ppidl->mkid.cb + 40LL))();
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v18 = v16;
    v19 = 1125;
LABEL_31:
    SendMessageW(hWnd, v19, 0LL, v18);
    return 0LL;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1
        && a3
        && (**(int (__fastcall ***)(const ITEMIDLIST *, GUID *, LPITEMIDLIST *))&a3->mkid.cb)(
             a3,
             &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
             &ppidl) >= 0 )
      {
        (*(void (__fastcall **)(LPITEMIDLIST, __int64))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
          ppidl,
          (*(_QWORD *)(a4 + 24) + 32LL) & -(__int64)(*(_QWORD *)(a4 + 24) != 0LL));
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
      return 0LL;
    }
    v11 = 8463;
  }
  else
  {
    v11 = 8450;
  }
  v12 = v11;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
    MessageBoxHelper::ShellMessageBoxTextScaled_void___(v13, hWnd, (const WCHAR *)v12, v14, fuStyle, (__int64)a3);
  else
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)v12, (LPCWSTR)0x7677, 0x10u, a3);
  return 1LL;
}

/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800DFB10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18006C390 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1801B53F0 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DEBC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x1803B3548 (-IsDeviceConnected@@YA_NPEBU_GUID@@@Z.c)
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x1803CA344 (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1803CA634 (-IsOS_OS_TABLETPC@@YAHXZ.c)
 *     _lambda_3e8b23592182759a72e667c7e1e57a23_::operator() @ 0x1804AE984 (_lambda_3e8b23592182759a72e667c7e1e57a23_--operator().c)
 *     ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z @ 0x1804AF798 (-GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1804B1B6C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1804B1D80 (-_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x1804B1E44 (-_IsIrDASupported@CControlPanelFolder@@CA_NXZ.c)
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        WCHAR *a4,
        unsigned int *a5)
{
  const struct _tagpropertykey *v9; // r8
  unsigned int v10; // r8d
  bool v11; // dl
  __int64 v12; // r9
  int SystemMetrics; // edi
  const struct _tagpropertykey *v14; // r8
  bool v15; // zf
  int v16; // ecx
  int v17; // eax
  bool v18; // zf
  bool IsDigitizerAttached; // al
  GUID *v20; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH *p_lpString1; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellFolder2 *v24; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[48]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v26[6]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v27[6]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v28[6]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v29[6]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v30[6]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v31[6]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v32[6]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v33[6]; // [rsp+350h] [rbp+250h] BYREF
  _OWORD v34[6]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _OWORD v35[5]; // [rsp+410h] [rbp+310h] BYREF
  wchar_t v36; // [rsp+460h] [rbp+360h]
  _OWORD v37[5]; // [rsp+470h] [rbp+370h] BYREF
  wchar_t v38; // [rsp+4C0h] [rbp+3C0h]
  _OWORD v39[5]; // [rsp+4D0h] [rbp+3D0h] BYREF
  wchar_t v40; // [rsp+520h] [rbp+420h]

  if ( (a3 & 0x100000) != 0
    && (***((int (__fastcall ****)(_QWORD, GUID *, struct IShellFolder2 **))this - 5))(
         *((_QWORD *)this - 5),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v24) >= 0 )
  {
    if ( !*((_DWORD *)this + 14) )
      goto LABEL_15;
    if ( a4 )
    {
      v10 = *((_DWORD *)a4 + 12);
      LODWORD(lpString1) = v10;
    }
    else
    {
      if ( GetInt32ArrayProperty(v24, a2, v9, (int *)String2, bIgnoreCase, (unsigned int *)&lpString1) < 0 )
        goto LABEL_15;
      v10 = (unsigned int)lpString1;
      a4 = String2;
    }
    if ( v10 )
    {
      v11 = 0;
      v12 = 0LL;
      while ( !v11 )
      {
        v11 = *(_DWORD *)&a4[2 * v12] == *((_DWORD *)this + 14);
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= v10 )
        {
          if ( !v11 )
            *a5 |= 0x100000u;
          break;
        }
      }
    }
LABEL_15:
    if ( (*a5 & 0x100000) != 0 )
    {
LABEL_54:
      ((void (__fastcall *)(struct IShellFolder2 *))v24->lpVtbl->Release)(v24);
      goto LABEL_2;
    }
    SystemMetrics = GetSystemMetrics(67);
    if ( SystemMetrics > 0 )
    {
      LODWORD(lpString1) = 0;
      if ( GetInt32Property(v24, a2, v14, (int *)&lpString1) < 0 )
      {
LABEL_23:
        *a5 |= 0x100000u;
        goto LABEL_24;
      }
      if ( SystemMetrics == 1 )
      {
        v15 = ((unsigned __int8)lpString1 & 1) == 0;
      }
      else
      {
        if ( (unsigned int)(SystemMetrics - 2) > 1 )
          goto LABEL_24;
        v15 = ((unsigned __int8)lpString1 & 2) == 0;
      }
      if ( v15 )
        goto LABEL_23;
    }
LABEL_24:
    if ( (*a5 & 0x100000) != 0
      || DisplayNameOfAsString((struct IShellFolder *)v24, a2, 0x8001u, (unsigned __int16 **)&lpString1) < 0 )
    {
      goto LABEL_54;
    }
    wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
    wcscpy((wchar_t *)v26, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
    wcscpy((wchar_t *)v30, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
    wcscpy((wchar_t *)v31, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
    wcscpy((wchar_t *)v27, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
    wcscpy((wchar_t *)v28, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
    wcscpy((wchar_t *)v29, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
    wcscpy((wchar_t *)v32, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
    wcscpy((wchar_t *)v33, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
    wcscpy((wchar_t *)v34, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
    v35[0] = *(_OWORD *)L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}";
    v35[2] = *(_OWORD *)L"-4A17-806C-2A894FFEEAC5}";
    v35[4] = *(_OWORD *)L"FFEEAC5}";
    v37[0] = *(_OWORD *)L"::{5FFAA809-0961-40CF-90A4-58037867FA50}";
    v35[1] = *(_OWORD *)L"CC9-5A52-4A17-806C-2A894FFEEAC5}";
    v37[2] = *(_OWORD *)L"-40CF-90A4-58037867FA50}";
    v35[3] = *(_OWORD *)L"6C-2A894FFEEAC5}";
    v37[4] = *(_OWORD *)L"867FA50}";
    v36 = aBf782cc95a524a[40];
    v37[1] = *(_OWORD *)L"809-0961-40CF-90A4-58037867FA50}";
    v39[0] = *(_OWORD *)L"::{995D28E5-A9C1-4A82-8EFB-C1CE53C06F07}";
    v37[3] = *(_OWORD *)L"A4-58037867FA50}";
    v38 = a5ffaa809096140[40];
    v39[2] = *(_OWORD *)L"-4A82-8EFB-C1CE53C06F07}";
    v39[1] = *(_OWORD *)L"8E5-A9C1-4A82-8EFB-C1CE53C06F07}";
    v40 = a995d28e5A9c14a[40];
    v39[4] = *(_OWORD *)L"3C06F07}";
    v39[3] = *(_OWORD *)L"FB-C1CE53C06F07}";
    p_lpString1 = &lpString1;
    if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
    {
      v17 = IsMobilityCenterEnabledWithOverride(v16);
LABEL_29:
      v18 = v17 == 0;
      goto LABEL_32;
    }
    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v26, -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v27, -1, 1) == 2 )
      {
        IsDigitizerAttached = CControlPanelFolder::_IsDigitizerAttached();
LABEL_31:
        v18 = !IsDigitizerAttached;
LABEL_32:
        if ( !v18 )
          goto LABEL_53;
        goto LABEL_52;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v28, -1, 1) == 2 )
      {
        v17 = IsOS_OS_TABLETPC();
        goto LABEL_29;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v29, -1, 1) == 2 )
      {
        v17 = IsOS_OS_ANYSERVER();
        goto LABEL_29;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v30, -1, 1) == 2 )
      {
        v20 = &GUID_DEVINTERFACE_SIDESHOW;
LABEL_42:
        IsDigitizerAttached = IsDeviceConnected(v20);
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v31, -1, 1) == 2 )
      {
        v20 = &GUID_DEVINTERFACE_NFP;
        goto LABEL_42;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v32, -1, 1) == 2 )
      {
        IsDigitizerAttached = CControlPanelFolder::_IsIrDASupported();
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v33, -1, 1) == 2 )
      {
        IsDigitizerAttached = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v34, -1, 1) != 2
        && !(unsigned __int8)lambda_3e8b23592182759a72e667c7e1e57a23_::operator()(&p_lpString1, v35)
        && !(unsigned __int8)lambda_3e8b23592182759a72e667c7e1e57a23_::operator()(&p_lpString1, v37)
        && !(unsigned __int8)lambda_3e8b23592182759a72e667c7e1e57a23_::operator()(&p_lpString1, v39) )
      {
        goto LABEL_53;
      }
    }
LABEL_52:
    *a5 |= 0x100000u;
LABEL_53:
    CoTaskMemFree((LPVOID)lpString1);
    goto LABEL_54;
  }
LABEL_2:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}

/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z
 *     ?_UpdateColors@CDefView@@AEAAXXZ
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Shell_SysColorChange
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SetViewColors(CDefView *this)
{
  DWORD SysColor; // esi
  __int64 v3; // r8
  int *v4; // r9
  unsigned int v5; // r13d
  unsigned int v6; // r12d
  __int64 v7; // rdx
  DWORD v8; // r15d
  DWORD v9; // ebx
  int v10; // eax
  int v11; // edi
  HWND v12; // rcx
  DWORD v13; // [rsp+20h] [rbp-40h]
  DWORD v14; // [rsp+24h] [rbp-3Ch]
  DWORD v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-28h] BYREF
  int pvParam; // [rsp+3Ch] [rbp-24h] BYREF
  int v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+44h] [rbp-1Ch]
  int v21; // [rsp+4Ch] [rbp-14h]

  pvParam = 0;
  if ( !*((_QWORD *)this + 158) )
  {
    return;
  }
  if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 )
  {
    SysColor = GetSysColor(5);
    v6 = SysColor;
    v5 = -16777216;
    v8 = GetSysColor(8);
    v9 = SysColor;
    if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 0x100) != 0 )
    {
      v9 = -1;
    }
    goto LABEL_16;
  }
  Shell_SysColorChange();
  SysColor = GetSysColor(1);
  v5 = -16777216;
  v6 = -16777216;
  v7 = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor;
  v8 = 0;
  if ( (unsigned int)v7 <= 0x400 )
  {
    v8 = 0xFFFFFF;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
         v7,
         v3,
         v4) )
  {
    if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet()
      || CDesktopWatermark::s_IsCanPaintDesktopSet()
      || !CDesktopWatermark::s_IsCleanBoot()
      || CDesktopWatermark::s_IsTestSigningEnabled()
      || CDesktopWatermark::s_IsTimeBasedLicenseOn()
      || !IsProductionConfiguration()
      || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
    {
      goto LABEL_8;
    }
    if ( CDesktopWatermark::s_IsMachineUnsupported() )
    {
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
LABEL_8:
      v9 = -1;
LABEL_13:
      if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
      {
        v9 = GetSysColor(1);
      }
      goto LABEL_16;
    }
  }
  else if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet()
         || CDesktopWatermark::s_IsCanPaintDesktopSet()
         || !CDesktopWatermark::s_IsCleanBoot()
         || CDesktopWatermark::s_IsTestSigningEnabled()
         || CDesktopWatermark::s_IsTimeBasedLicenseOn()
         || !IsProductionConfiguration()
         || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    goto LABEL_8;
  }
  if ( !(unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() )
  {
    goto LABEL_8;
  }
  v9 = GetSysColor(1);
  if ( v9 == -1 )
  {
    goto LABEL_13;
  }
LABEL_16:
  v17 = v6;
  v14 = v8;
  v15 = v9;
  v13 = SysColor;
  v10 = *((_DWORD *)this + 216);
  if ( (v10 & 0x800) == 0 || (v10 & 0x1000) != 0 )
  {
    v19 = 16;
    v20 = 0LL;
    v21 = 0;
    if ( !SystemParametersInfoW(0x42u, 0x10u, &v19, 0) || (v20 & 1) == 0 )
    {
      SysColor = *((_DWORD *)this + 220);
      v9 = SysColor;
      if ( SysColor == -1879048193 )
      {
        v9 = v15;
        SysColor = v13;
      }
      v8 = *((_DWORD *)this + 221);
      if ( v8 == -1879048193 )
      {
        v8 = v14;
      }
      v6 = *((_DWORD *)this + 222);
      if ( v6 == -1879048193 )
      {
        v6 = v17;
      }
      else
      {
        v5 = *((_DWORD *)this + 223);
      }
    }
  }
  v16 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 158))(
         *((_QWORD *)this + 158),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v16) >= 0 )
  {
    if ( v9 != -1 || pvParam )
    {
      v11 = (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 158) + 40LL))(*((_QWORD *)this + 158), 0LL) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v16 + 40LL))(v16, 2LL, &v15) >= 0 && v15 != v9 )
      {
        v11 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 2LL, v9) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v16 + 40LL))(v16, 5LL, &v15) >= 0
        && v15 != SysColor )
      {
        v11 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 5LL, SysColor) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v16 + 40LL))(v16, 3LL, &v15) >= 0 && v15 != v6 )
      {
        v11 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 3LL, v6) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v16 + 40LL))(v16, 4LL, &v15) >= 0 && v15 != v5 )
      {
        v11 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 4LL, v5) >= 0;
      }
    }
    else
    {
      v11 = (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 158) + 40LL))(*((_QWORD *)this + 158), 1LL) >= 0;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v16 + 40LL))(v16, 1LL, &v17) >= 0
      && v17 != v8 )
    {
      v11 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 1LL, v8) >= 0;
    }
    if ( v11 )
    {
      v12 = (HWND)*((_QWORD *)this + 88);
      if ( v12 )
      {
        InvalidateRect(v12, 0LL, 1);
      }
    }
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
}

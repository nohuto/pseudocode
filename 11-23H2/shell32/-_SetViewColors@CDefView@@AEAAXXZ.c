/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180071714
 * Callers:
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180063560 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18006FE9C (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADEE0 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800D9120 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     Shell_SysColorChange @ 0x180071D00 (Shell_SysColorChange.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180093CD0 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x180093D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x180094778 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180097D54 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800C43C0 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800D7408 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1800D8594 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x180369510 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1805CE10C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1805CE4A0 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SetViewColors(CDefView *this)
{
  DWORD SysColor; // esi
  unsigned int v3; // r13d
  unsigned int v4; // r12d
  DWORD v5; // r15d
  DWORD v6; // ebx
  int v7; // eax
  int v8; // edi
  HWND v9; // rcx
  DWORD v10; // [rsp+20h] [rbp-40h]
  DWORD v11; // [rsp+24h] [rbp-3Ch]
  DWORD v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-28h] BYREF
  int pvParam; // [rsp+3Ch] [rbp-24h] BYREF
  int v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+4Ch] [rbp-14h]

  pvParam = 0;
  if ( !*((_QWORD *)this + 158) )
    return;
  if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 )
  {
    SysColor = GetSysColor(5);
    v4 = SysColor;
    v3 = -16777216;
    v5 = GetSysColor(8);
    v6 = SysColor;
    if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 169)) & 0x100) != 0 )
      v6 = -1;
    goto LABEL_16;
  }
  Shell_SysColorChange();
  SysColor = GetSysColor(1);
  v3 = -16777216;
  v4 = -16777216;
  v5 = 0;
  if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400 )
    v5 = 0xFFFFFF;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl) )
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
      v6 = -1;
LABEL_13:
      if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v6 = GetSysColor(1);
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
    goto LABEL_8;
  v6 = GetSysColor(1);
  if ( v6 == -1 )
    goto LABEL_13;
LABEL_16:
  v14 = v4;
  v11 = v5;
  v12 = v6;
  v10 = SysColor;
  v7 = *((_DWORD *)this + 216);
  if ( (v7 & 0x800) == 0 || (v7 & 0x1000) != 0 )
  {
    v16 = 16;
    v17 = 0LL;
    v18 = 0;
    if ( !SystemParametersInfoW(0x42u, 0x10u, &v16, 0) || (v17 & 1) == 0 )
    {
      SysColor = *((_DWORD *)this + 220);
      v6 = SysColor;
      if ( SysColor == -1879048193 )
      {
        v6 = v12;
        SysColor = v10;
      }
      v5 = *((_DWORD *)this + 221);
      if ( v5 == -1879048193 )
        v5 = v11;
      v4 = *((_DWORD *)this + 222);
      if ( v4 == -1879048193 )
        v4 = v14;
      else
        v3 = *((_DWORD *)this + 223);
    }
  }
  v13 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 158))(
         *((_QWORD *)this + 158),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v13) >= 0 )
  {
    if ( v6 != -1 || pvParam )
    {
      v8 = (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 158) + 40LL))(*((_QWORD *)this + 158), 0LL) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v13 + 40LL))(v13, 2LL, &v12) >= 0 && v12 != v6 )
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 2LL, v6) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v13 + 40LL))(v13, 5LL, &v12) >= 0
        && v12 != SysColor )
      {
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 5LL, SysColor) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v13 + 40LL))(v13, 3LL, &v12) >= 0 && v12 != v4 )
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 3LL, v4) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, DWORD *))(*(_QWORD *)v13 + 40LL))(v13, 4LL, &v12) >= 0 && v12 != v3 )
        v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 4LL, v3) >= 0;
    }
    else
    {
      v8 = (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 158) + 40LL))(*((_QWORD *)this + 158), 1LL) >= 0;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v13 + 40LL))(v13, 1LL, &v14) >= 0
      && v14 != v5 )
    {
      v8 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 1LL, v5) >= 0;
    }
    if ( v8 )
    {
      v9 = (HWND)*((_QWORD *)this + 88);
      if ( v9 )
        InvalidateRect(v9, 0LL, 1);
    }
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
}

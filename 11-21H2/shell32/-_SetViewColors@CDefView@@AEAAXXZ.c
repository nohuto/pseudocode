/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800670DC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800669A8 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180067080 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18007E36C (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1800B5DA0 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     Shell_SysColorChange @ 0x1800676C0 (Shell_SysColorChange.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x180222880 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SetViewColors(CDefView *this)
{
  int v2; // r15d
  DWORD SysColor; // r14d
  DWORD v4; // r12d
  DWORD v5; // ebx
  int v6; // eax
  unsigned int v7; // r13d
  DWORD v8; // ecx
  DWORD v9; // eax
  DWORD v10; // eax
  unsigned int v11; // r15d
  int v12; // edi
  HWND v13; // rcx
  int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+34h] [rbp-1Ch] BYREF
  int pvParam; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+3Ch] [rbp-14h]
  int v20; // [rsp+44h] [rbp-Ch]

  v2 = 0;
  v16 = 0;
  if ( !*((_QWORD *)this + 155) )
    return;
  if ( (*((_DWORD *)this + 202) & 0x10000000) == 0 )
  {
    SysColor = GetSysColor(5);
    v14 = SysColor;
    v4 = GetSysColor(8);
    v5 = SysColor;
    if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)) & 0x100) != 0 )
      v5 = -1;
    goto LABEL_5;
  }
  Shell_SysColorChange();
  SysColor = GetSysColor(1);
  v14 = -16777216;
  v4 = 0;
  if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400 )
    v4 = 0xFFFFFF;
  if ( CDesktopWatermark::s_WantWatermark() || !(unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() )
  {
    v5 = -1;
LABEL_36:
    if ( SystemParametersInfoW(0x1040u, 0, &v16, 0) && v16 )
      v5 = GetSysColor(1);
    goto LABEL_5;
  }
  v5 = GetSysColor(1);
  if ( v5 == -1 )
    goto LABEL_36;
LABEL_5:
  v6 = *((_DWORD *)this + 202);
  if ( (v6 & 0x800) != 0 )
  {
    v7 = -16777216;
    if ( (v6 & 0x1000) == 0 )
      goto LABEL_55;
  }
  pvParam = 16;
  v19 = 0LL;
  v20 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v2 = v19 & 1;
  v7 = -16777216;
  if ( v2 )
  {
LABEL_55:
    v11 = v14;
  }
  else
  {
    v8 = *((_DWORD *)this + 206);
    v9 = v8;
    if ( v8 == -1879048193 )
      v9 = v5;
    v5 = v9;
    if ( v8 == -1879048193 )
      v8 = SysColor;
    SysColor = v8;
    v10 = *((_DWORD *)this + 207);
    if ( v10 == -1879048193 )
      v10 = v4;
    v4 = v10;
    v11 = *((_DWORD *)this + 208);
    if ( v11 == -1879048193 )
      v11 = v14;
    else
      v7 = *((_DWORD *)this + 209);
  }
  v15 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 155))(
         *((_QWORD *)this + 155),
         &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v15) >= 0 )
  {
    if ( v5 != -1 || v16 )
    {
      v12 = (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 155) + 40LL))(*((_QWORD *)this + 155), 0LL) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 40LL))(v15, 2LL, &v14) >= 0 && v14 != v5 )
        v12 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 2LL, v5) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 40LL))(v15, 5LL, &v14) >= 0
        && v14 != SysColor )
      {
        v12 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 5LL, SysColor) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 40LL))(v15, 3LL, &v14) >= 0 && v14 != v11 )
        v12 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 3LL, v11) >= 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 40LL))(v15, 4LL, &v14) >= 0 && v14 != v7 )
        v12 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 4LL, v7) >= 0;
    }
    else
    {
      v12 = (*(int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 155) + 40LL))(*((_QWORD *)this + 155), 1LL) >= 0;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 40LL))(v15, 1LL, &v17) >= 0 && v17 != v4 )
      v12 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, 1LL, v4) >= 0;
    if ( v12 )
    {
      v13 = (HWND)*((_QWORD *)this + 81);
      if ( v13 )
        InvalidateRect(v13, 0LL, 1);
    }
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
}

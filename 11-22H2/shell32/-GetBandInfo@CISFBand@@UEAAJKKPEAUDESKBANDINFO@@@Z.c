/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1801DE700
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18066C270 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x1801DEE62 (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x18066527C (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x180667248 (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x1806758B4 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v5; // edx
  unsigned int *v6; // r14
  __int64 v10; // rax
  HWND v11; // rcx
  int v12; // ebx
  DWORD dwModeFlags; // eax
  int v14; // ebp
  int v15; // r14d
  LONG v16; // r15d
  int v17; // ecx
  LONG v18; // r14d
  int SystemMetrics; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rt2
  int v23; // ebx
  struct IDeskBand **v24; // r8
  int v25; // eax
  int v26; // eax
  int v27; // ebx
  unsigned __int16 *v29; // [rsp+20h] [rbp-68h]
  int v30; // [rsp+28h] [rbp-60h]
  unsigned int v31; // [rsp+30h] [rbp-58h] BYREF

  *((_DWORD *)this + 19) = a2;
  v5 = *((_DWORD *)this + 124);
  v6 = (unsigned int *)((char *)this + 456);
  if ( (v5 & 2) == 0 )
  {
    v5 |= 2u;
    *v6 = *v6 & 0xE7FFFFFF | ((((a3 & 3) != 0) + 1) << 27);
    *((_DWORD *)this + 124) = v5;
  }
  if ( (v5 & 4) == 0 )
  {
    v10 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 124) = v5 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(v10 + 328))((char *)this + 88, (*v6 >> 27) & 3, 0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *v6 & 1);
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 16), a3 & 3);
  v11 = (HWND)*((_QWORD *)this + 41);
  if ( v11 )
    v12 = SendMessageW(v11, 0x43Au, 0LL, 0LL);
  else
    v12 = 1048592;
  a4->dwModeFlags = 136;
  dwModeFlags = a4->dwModeFlags;
  if ( (*((_BYTE *)this + 496) & 8) != 0 )
    dwModeFlags = 168;
  a4->ptMaxSize.y = 32000;
  a4->ptMinSize.x = 0;
  a4->dwModeFlags = dwModeFlags;
  a4->ptIntegral.y = 1;
  a4->ptIntegral.x = 1;
  if ( *((char *)this + 496) >= 0 )
    *((_DWORD *)this + 127) = CISFBand::_GetIdealSize((CISFBand *)((char *)this - 16), (struct tagSIZE *)&a4->ptActual);
  v14 = (unsigned __int16)v12;
  if ( (*v6 & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 124) & 0x200) != 0 )
    {
      v15 = 88;
      if ( (unsigned __int16)v12 < 0x58u )
        v15 = (unsigned __int16)v12;
      v16 = v15;
    }
    else
    {
      v16 = 16;
      if ( HIWORD(v12) > 0x10u )
        v16 = HIWORD(v12);
    }
    v17 = 20;
    v14 = HIWORD(v12);
    v18 = HIWORD(v12);
  }
  else
  {
    v18 = 88;
    v17 = 2;
    v16 = HIWORD(v12);
    if ( (unsigned __int16)v12 < 0x58u )
      v18 = (unsigned __int16)v12;
  }
  SystemMetrics = GetSystemMetrics(v17);
  a4->ptMinSize.x = 0;
  a4->ptMinSize.y = v16;
  v31 = 2;
  LODWORD(v20) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v20 = (unsigned int)v20;
  v22 = __SPAIR64__(v20, SystemMetrics) % 4;
  v21 = __SPAIR64__(v20, SystemMetrics) / 4;
  LODWORD(v20) = v22;
  v23 = v21;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v20)
    && !*((_DWORD *)this + 125) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v24, &v31, v29, v30);
  if ( (v31 & 2) != 0 )
  {
    a4->ptMinSize.x = v18;
    if ( *((_QWORD *)this + 40) )
      a4->ptMinSize.x = v18 + 2 * v23;
    v25 = SendMessageW(*((HWND *)this + 41), 0x418u, 0LL, 0LL);
    if ( v25 <= 1 )
    {
      v26 = v14 * v25;
      if ( v26 < a4->ptMinSize.x )
        a4->ptMinSize.x = v26;
    }
  }
  v27 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 56LL))(
          (char *)this - 16,
          a4->wszTitle,
          256LL);
  if ( v27 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 41), a4->wszTitle);
  return (unsigned int)v27;
}

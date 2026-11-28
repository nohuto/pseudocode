/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180179930
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1805BE3F0 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18017A080 (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x1805B740C (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x1805B9398 (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x1805C7CA4 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v5; // edx
  __int64 v9; // rax
  HWND v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int16 v12; // r12d^2
  DWORD dwModeFlags; // eax
  unsigned int v14; // ebp
  int v15; // ebx
  LONG v16; // r14d
  unsigned __int64 v17; // rbx
  int v18; // ecx
  LONG v19; // ebx
  unsigned __int64 v20; // rax
  int SystemMetrics; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rt2
  int v25; // r12d
  struct IDeskBand **v26; // r8
  int v27; // eax
  int v28; // eax
  int v29; // ebx
  unsigned __int16 *v31; // [rsp+20h] [rbp-68h]
  int v32; // [rsp+28h] [rbp-60h]
  unsigned int v33; // [rsp+30h] [rbp-58h] BYREF

  *((_DWORD *)this + 19) = a2;
  v5 = *((_DWORD *)this + 124);
  if ( (v5 & 2) == 0 )
  {
    *((_DWORD *)this + 114) &= 0xE7FFFFFF;
    *((_DWORD *)this + 114) |= (((a3 & 3) != 0) + 1) << 27;
    v5 |= 2u;
    *((_DWORD *)this + 124) = v5;
  }
  if ( (v5 & 4) == 0 )
  {
    v9 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 124) = v5 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(v9 + 328))(
      (char *)this + 88,
      (*((_DWORD *)this + 114) >> 27) & 3,
      0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *((_DWORD *)this + 114) & 1);
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 16), a3 & 3);
  v10 = (HWND)*((_QWORD *)this + 41);
  if ( v10 )
    v11 = SendMessageW(v10, 0x43Au, 0LL, 0LL);
  else
    v11 = 1048592LL;
  a4->dwModeFlags = 136;
  v12 = WORD1(v11);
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
  v14 = (unsigned __int16)v11;
  if ( (*((_DWORD *)this + 114) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 124) & 0x200) != 0 )
    {
      v15 = 88;
      if ( v14 < 0x58 )
        v15 = v14;
      v16 = v15;
    }
    else
    {
      v17 = v11 >> 16;
      v16 = 16;
      if ( (unsigned __int16)v17 > 0x10u )
        v16 = (unsigned __int16)v17;
    }
    v18 = 20;
    v14 = v12;
    v19 = v12;
  }
  else
  {
    v18 = 2;
    v20 = (unsigned __int64)(unsigned int)v11 >> 16;
    v19 = 88;
    v16 = (unsigned __int16)v20;
    if ( v14 < 0x58 )
      v19 = v14;
  }
  SystemMetrics = GetSystemMetrics(v18);
  a4->ptMinSize.x = 0;
  a4->ptMinSize.y = v16;
  v33 = 2;
  LODWORD(v22) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v22 = (unsigned int)v22;
  v24 = __SPAIR64__(v22, SystemMetrics) % 4;
  v23 = __SPAIR64__(v22, SystemMetrics) / 4;
  LODWORD(v22) = v24;
  v25 = v23;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v22)
    && !*((_DWORD *)this + 125) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v26, &v33, v31, v32);
  if ( (v33 & 2) != 0 )
  {
    a4->ptMinSize.x = v19;
    if ( *((_QWORD *)this + 40) )
      a4->ptMinSize.x = v19 + 2 * v25;
    v27 = SendMessageW(*((HWND *)this + 41), 0x418u, 0LL, 0LL);
    if ( v27 <= 1 )
    {
      v28 = v14 * v27;
      if ( v28 < a4->ptMinSize.x )
        a4->ptMinSize.x = v28;
    }
  }
  v29 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 56LL))(
          (char *)this - 16,
          a4->wszTitle,
          256LL);
  if ( v29 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 41), a4->wszTitle);
  return (unsigned int)v29;
}

/*
 * XREFs of ?ReadSysProcsFromRegistry@@YAXXZ @ 0x14008B27C
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x14008C7C0 (-TSJobCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x140042D58 (__report_rangecheckfailure.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     WPP_SF_Ll @ 0x14007EB64 (WPP_SF_Ll_ea_14007EB64.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x1400896A8 (-CleanupSysProcs@@YAXXZ.c)
 */

void ReadSysProcsFromRegistry(void)
{
  int v0; // edi
  LSTATUS v1; // eax
  CUser *v2; // r10
  __int64 v3; // rdx
  __int64 v4; // rcx
  DWORD i; // ebx
  LSTATUS v6; // eax
  unsigned __int64 v7; // rcx
  DWORD v8; // eax
  unsigned __int16 *v9; // rcx
  DWORD cchValueName; // [rsp+60h] [rbp-248h] BYREF
  int v11; // [rsp+64h] [rbp-244h]
  HKEY hKey; // [rsp+68h] [rbp-240h] BYREF
  DWORD v13; // [rsp+70h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+80h] [rbp-228h] BYREF

  hKey = 0LL;
  v0 = 0;
  v11 = 0;
  CleanupSysProcs();
  v1 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Terminal Server\\SysProcs",
         0,
         0x20019u,
         &hKey);
  if ( (v1 & 0xFFFFFFFD) != 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 159LL;
LABEL_6:
      v4 = *((_QWORD *)v2 + 2);
LABEL_7:
      WPP_SF_l(v4, v3, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
  }
  else if ( !v1 )
  {
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &NumSysProcs, 0LL, 0LL, 0LL, 0LL) )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 160LL;
        goto LABEL_6;
      }
    }
    else if ( NumSysProcs )
    {
      SysProcs = (unsigned __int16 **)WLAlloc(8LL * NumSysProcs);
      if ( SysProcs )
      {
        for ( i = 0; ; ++i )
        {
          v13 = i;
          if ( i >= NumSysProcs
            || (cchValueName = 260, v6 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL), v6 == 259) )
          {
            NumSysProcs = i;
            v0 = 1;
            v11 = 1;
            goto LABEL_37;
          }
          if ( v6 )
            break;
          v7 = cchValueName;
          v8 = ++cchValueName;
          if ( v7 >= 260 )
            _report_rangecheckfailure();
          ValueName[v7] = 0;
          SysProcs[i] = (unsigned __int16 *)WLAlloc(2LL * v8);
          v9 = SysProcs[i];
          if ( !v9 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_Ll(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                163LL,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
            goto LABEL_37;
          }
          memcpy_0(v9, ValueName, 2LL * cchValueName);
        }
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v3 = 162LL;
          goto LABEL_6;
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 161LL;
        v4 = *((_QWORD *)WPP_GLOBAL_Control + 2);
        goto LABEL_7;
      }
    }
  }
LABEL_37:
  if ( !v0 )
    CleanupSysProcs();
  if ( hKey )
    RegCloseKey(hKey);
}

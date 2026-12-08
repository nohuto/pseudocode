/*
 * XREFs of ?ReadSysProcsFromRegistry@@YAXXZ
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z
 * Callees:
 *     ?CleanupSysProcs@@YAXXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memcpy_0
 *     WPP_SF_l
 *     WPP_SF_Ll
 */

void ReadSysProcsFromRegistry(void)
{
  int v0; // edi
  LSTATUS InfoKeyW; // eax
  WPP_TRACE_CONTROL_BLOCK *v2; // r10
  unsigned __int16 v3; // dx
  int v4; // r9d
  TRACEHANDLE Logger; // rcx
  DWORD i; // ebx
  unsigned __int64 v7; // rcx
  DWORD v8; // eax
  unsigned __int16 *v9; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-288h]
  DWORD cchValueName; // [rsp+60h] [rbp-248h] BYREF
  int v12; // [rsp+64h] [rbp-244h]
  HKEY hKey; // [rsp+68h] [rbp-240h] BYREF
  DWORD v14; // [rsp+70h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+80h] [rbp-228h] BYREF

  hKey = 0LL;
  v0 = 0;
  v12 = 0;
  CleanupSysProcs();
  InfoKeyW = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"System\\CurrentControlSet\\Control\\Terminal Server\\SysProcs",
               0,
               0x20019u,
               &hKey);
  if ( (InfoKeyW & 0xFFFFFFFD) != 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v3 = 159;
LABEL_6:
      v4 = InfoKeyW;
      Logger = v2->Logger;
LABEL_7:
      WPP_SF_l(Logger, v3, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v4);
    }
  }
  else if ( !InfoKeyW )
  {
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &NumSysProcs, 0LL, 0LL, 0LL, 0LL);
    if ( InfoKeyW )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v3 = 160;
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
          v14 = i;
          if ( i >= NumSysProcs
            || (cchValueName = 260,
                InfoKeyW = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL),
                InfoKeyW == 259) )
          {
            NumSysProcs = i;
            v0 = 1;
            v12 = 1;
            goto LABEL_37;
          }
          if ( InfoKeyW )
          {
            break;
          }
          v7 = cchValueName;
          v8 = ++cchValueName;
          if ( v7 >= 260 )
          {
            _report_rangecheckfailure();
          }
          ValueName[v7] = 0;
          SysProcs[i] = (unsigned __int16 *)WLAlloc(2LL * v8);
          v9 = SysProcs[i];
          if ( !v9 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              LODWORD(phkResult) = 8;
              WPP_SF_Ll(
                WPP_GLOBAL_Control->Logger,
                0xA3u,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                i,
                phkResult);
            }
            goto LABEL_37;
          }
          memcpy_0(v9, ValueName, 2LL * cchValueName);
        }
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v3 = 162;
          goto LABEL_6;
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
             && WPP_GLOBAL_Control->Level >= 2u )
      {
        v3 = 161;
        v4 = 8;
        Logger = WPP_GLOBAL_Control->Logger;
        goto LABEL_7;
      }
    }
  }
LABEL_37:
  if ( !v0 )
  {
    CleanupSysProcs();
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
}

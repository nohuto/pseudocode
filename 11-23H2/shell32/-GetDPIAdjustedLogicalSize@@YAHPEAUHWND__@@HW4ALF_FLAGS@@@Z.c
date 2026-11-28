/*
 * XREFs of ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x180053844
 * Callers:
 *     SHELL32_GetDPIAdjustedLogicalSize @ 0x180053790 (SHELL32_GetDPIAdjustedLogicalSize.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800537A0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x18036DEF0 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x180375100 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A74F0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A98A0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     _o_ceilf_0 @ 0x1800F04F4 (_o_ceilf_0.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1801DCC5E (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall GetDPIAdjustedLogicalSize(HWND a1, int a2, int a3)
{
  unsigned int v4; // ebx
  int v7; // ecx
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  int v11; // eax
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 > 96 )
  {
    if ( (unsigned int)IsHighDPI(a1) )
    {
      v12 = 96;
      SHLogicalToPhysicalDPI(a1, &v12, 0LL);
      if ( v12 <= 192 )
      {
        v12 = 256;
        SHPhysicalToLogicalDPI(a1, &v12, 0LL);
        v7 = v4 - 96;
        v8 = v12 - 96;
        if ( a3 )
        {
          v9 = 160;
          v10 = MulDiv(v7, 160, v8);
          v11 = (int)o_ceilf_0(160.0 / (float)v8);
          if ( v10 < 160 - v11 )
          {
            v9 = v10;
            if ( v10 <= v11 )
              v9 = 0;
          }
        }
        else
        {
          v9 = MulDiv(v7, v8, 160);
        }
        return (unsigned int)(v9 + 96);
      }
    }
  }
  return v4;
}

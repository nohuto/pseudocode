/*
 * XREFs of ?ProcessWindowBool@QuadShadowWindowGatherer@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_df7356024bf744f3615be68a3ea90a6d_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z
 * Callees:
 *     ?CheckBorderWindowAlignment@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAJUtagRECT@@PEAUHWND__@@W4BorderWindowAlignment@12@PEAW4Alignment@2@@Z
 *     ?IsEligibleToolWindow@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAHPEAUHWND__@@@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     __security_check_cookie
 */

char __fastcall ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::QuadShadowWindowGatherer::ProcessWindowBool(
        __int64 a1,
        HWND a2)
{
  int v2; // eax
  wchar_t *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-248h]
  RECT v8; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 < 0 )
  {
    if ( a2 == *(HWND *)(a1 + 8) )
    {
      *(_DWORD *)(a1 + 4) = 0;
    }
    return 1;
  }
  if ( v2 > 4 )
  {
    return 1;
  }
  *(_DWORD *)(a1 + 4) = v2 + 1;
  if ( GetClassNameW(a2, ClassName, 260) )
  {
    if ( *(int *)(a1 + 4) > 4 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 64), -1, ClassName, -1, 0) != 2 )
      {
        return 1;
      }
    }
    else if ( (unsigned int)ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::IsEligibleToolWindow(a2) )
    {
      v8 = *(RECT *)(a1 + 16);
      if ( (int)ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::CheckBorderWindowAlignment(
                  &v8,
                  a2,
                  1,
                  (_DWORD *)(a1 + 584),
                  v7) >= 0 )
      {
        v6 = (wchar_t *)(a1 + 64);
        if ( *(_DWORD *)(a1 + 4) == 1 )
        {
          if ( (int)StringCchCopyW(v6, 260LL, ClassName) >= 0 )
          {
            goto LABEL_14;
          }
        }
        else if ( CompareStringOrdinal(v6, -1, ClassName, -1, 0) == 2 )
        {
LABEL_14:
          *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 4) + 24) = a2;
          return 1;
        }
      }
    }
  }
  return 0;
}

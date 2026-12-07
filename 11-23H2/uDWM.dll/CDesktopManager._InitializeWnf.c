/*
 * XREFs of ?_InitializeWnf@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopManager::_InitializeWnf(CDesktopManager *this)
{
  unsigned int v2; // ebx
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  ChangeStamp = 0;
  if ( RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_MODERN_OUTPUTDUPLICATION_CONTEXTS,
         (PWNF_USER_CALLBACK)CDesktopManager::ModernDDAWnfCallback,
         0LL,
         0LL) < 0 )
  {
    goto LABEL_6;
  }
  if ( RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)this + 95,
         WNF_DX_MODERN_OUTPUTDUPLICATION_CONTEXTS,
         ChangeStamp,
         (PWNF_USER_CALLBACK)CDesktopManager::ModernDDAWnfCallback,
         *((PVOID *)this + 58),
         0LL,
         0,
         0) < 0 )
  {
LABEL_7:
    OutputDebugStringW(L"Failed RtlSubscribeWnfStateChangeNotification");
    return (unsigned int)-2147467259;
  }
  if ( RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)CDesktopManager::TabletModeWnfCallback,
         (char *)this + 600,
         0LL) < 0 )
  {
LABEL_6:
    OutputDebugStringW(L"Failed RtlQueryWnfStateData");
    return (unsigned int)-2147024809;
  }
  if ( RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)this + 96,
         WNF_TMCN_ISTABLETMODE,
         ChangeStamp,
         (PWNF_USER_CALLBACK)CDesktopManager::TabletModeWnfCallback,
         (char *)this + 600,
         0LL,
         0,
         0) < 0 )
  {
    goto LABEL_7;
  }
  return v2;
}

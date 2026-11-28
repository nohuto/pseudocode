/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x18016FB10
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _IsStoreAvailable @ 0x180170468 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180171168 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F3A98 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

signed int __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 i; // rcx
  signed int result; // eax
  int v10; // eax
  _BYTE v11[4]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[12]; // [rsp+34h] [rbp-84h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned __int8)IsStoreAvailable(v11) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[i] )
      {
        result = MaybeShowActivationErrorPopupIfCritical(a3, 0LL, a4, 0LL, v12);
        if ( result != -2147217664 )
          return result;
        break;
      }
    }
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = (LPCWSTR)a5;
    pExecInfo.fMask = 67109888;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  else
  {
    if ( v11[0] )
    {
      v10 = AttemptStoreRepairAsync();
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDCD,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v10);
    }
    return MaybeShowActivationErrorPopupIfCritical(2147749634LL, 0LL, a4, 0LL, v12);
  }
}

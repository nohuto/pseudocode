/*
 * XREFs of ?GetDestinationInformation@CImmersiveApp@@UEAAJPEAPEAUIImmersiveApplicationWindow@@PEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CImmersiveApplicationWindow_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveApp::GetDestinationInformation(
        CImmersiveApp *this,
        struct IImmersiveApplicationWindow **a2,
        struct tagRECT *a3)
{
  const struct _GUID *v6; // rdx
  int Instance; // ebx
  HWND v9; // [rsp+20h] [rbp-38h] BYREF
  RECT rcSrc; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  SetRectEmpty(a3);
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  Instance = (*(__int64 (__fastcall **)(char *, HWND *, RECT *))(*((_QWORD *)this + 3) + 328LL))(
               (char *)this + 24,
               &v9,
               &rcSrc);
  if ( Instance >= 0 )
  {
    Instance = CImmersiveApplicationWindow_CreateInstance((__int64)v9, v6, (void **)a2);
    if ( Instance >= 0 )
    {
      CopyRect(a3, &rcSrc);
    }
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return (unsigned int)Instance;
}

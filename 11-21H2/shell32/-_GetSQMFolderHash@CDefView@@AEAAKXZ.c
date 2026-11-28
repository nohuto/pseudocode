/*
 * XREFs of ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x18023CCD4
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800EC89C (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 * Callees:
 *     _CalculateHashKey @ 0x1800C04A0 (_CalculateHashKey.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetSQMFolderHash(CDefView *this)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 92) + 40LL))(
         *((_QWORD *)this + 92),
         2147647488LL,
         &pv) >= 0 )
  {
    v1 = CalculateHashKey((unsigned __int16 *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v1;
}

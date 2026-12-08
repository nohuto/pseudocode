/*
 * XREFs of GetLockoutUserInfoFromAuthInfo
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callees:
 *     GetLockoutUserInfoFromAuthInfoActual
 *     WPP_SF_D
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfo(
        void *a1,
        ULONG a2,
        ULONG a3,
        _DWORD *a4,
        DWORD a5,
        const WCHAR *a6,
        _WORD *a7,
        int a8,
        void *a9,
        _QWORD *a10,
        void *a11)
{
  unsigned int LockoutUserInfoFromAuthInfoActual; // ebx
  int v13; // [rsp+38h] [rbp-30h]

  LockoutUserInfoFromAuthInfoActual = GetLockoutUserInfoFromAuthInfoActual(
                                        a1,
                                        a2,
                                        a3,
                                        a4,
                                        a5,
                                        a6,
                                        a7,
                                        v13,
                                        a9,
                                        a10,
                                        a11);
  if ( !LockoutUserInfoFromAuthInfoActual )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_D(
      WPP_GLOBAL_Control->Logger,
      0x27u,
      (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
      LockoutUserInfoFromAuthInfoActual);
  }
  return LockoutUserInfoFromAuthInfoActual;
}

/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1804C75D0
 * Callers:
 *     ?AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1801789E0 (-AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetSize@CRatingsControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1804C79B0 (-GetSize@CRatingsControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x18050D204 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18050D2B8 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CRatingsControl::AdjustWindowRectPCB(
        CRatingsControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  tagRECT rcDst; // [rsp+38h] [rbp-30h] BYREF

  CRatingsControl::GetSize(this);
  rcDst = *a4;
  UnionRect(&rcDst, a3, a4);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 46), v8, v9, a3);
  AdjustRectToFit(a3, a4);
  return 0LL;
}

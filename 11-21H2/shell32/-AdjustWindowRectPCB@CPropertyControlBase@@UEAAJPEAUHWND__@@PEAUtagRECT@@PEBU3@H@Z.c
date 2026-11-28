/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18047B750
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180134A50 (-AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x18047C7F0 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18047E3D8 (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::AdjustWindowRectPCB(
        CPropertyControlBase *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  CPropertyControlBase *v5; // r14
  int v6; // edi
  int v9; // esi
  int cxLeftWidth; // r8d
  struct _MARGINS v12; // [rsp+30h] [rbp-48h] BYREF

  v5 = (CPropertyControlBase *)((char *)this - 64);
  v6 = *((_DWORD *)this + 35) | a5;
  v9 = (*(__int64 (__fastcall **)(char *, HWND))(*((_QWORD *)this - 8) + 136LL))((char *)this - 64, a2);
  if ( v9 >= 0 && (v6 & 0x10) == 0 )
  {
    CPropertyControlBase::_GetBorderSize(v5, &v12, 0LL, v6);
    a3->top -= v12.cyTopHeight;
    a3->right += v12.cxRightWidth;
    cxLeftWidth = v12.cxLeftWidth;
    a3->bottom += v12.cyBottomHeight;
    a3->left -= cxLeftWidth;
    AdjustRectToFit(a3, a4);
  }
  return (unsigned int)v9;
}

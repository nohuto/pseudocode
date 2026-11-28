/*
 * XREFs of ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802B7D68
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007941C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802B8078 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        const struct tagRECT *a3)
{
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, HWND, __int64 *); // rbx
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, IUnknown **); // rdi
  __int64 v9; // rax
  IUnknown *punk[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  v5 = *((_QWORD *)this + 29);
  if ( v5 )
  {
    v6 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    if ( v6(v5, a2, &v12) >= 0 )
    {
      punk[0] = 0LL;
      v7 = v12;
      v8 = *(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 80LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)punk);
      if ( v8(v7, punk) >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               punk[0],
               &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
               &GUID_a8e97fa4_540d_48a9_aac2_3b6140069a32,
               &ppvOut) >= 0 )
        {
          v9 = *(_QWORD *)ppvOut;
          v11 = (__int128)*a3;
          (*(void (__fastcall **)(void *, __int64, __int128 *))(v9 + 24))(ppvOut, v12, &v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)punk);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
}

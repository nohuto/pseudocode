/*
 * XREFs of ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801FAE08
 * Callers:
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801FA230 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     SHOpenWithDialog @ 0x1801FAFF0 (SHOpenWithDialog.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801FA350 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _OpenWithDialogImmersive(HWND a1, const struct _openasinfo *a2)
{
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rcx
  HRESULT v6; // esi
  const struct _GUID *v7; // r8
  int LocalServerFromRegKey; // edi
  unsigned int v9; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF

  v6 = SHCoInitialize();
  LocalServerFromRegKey = v6;
  if ( v6 >= 0 )
  {
    v9 = ~(unsigned __int8)a2->oaifInFlags & 4 | 0x40;
    if ( (a2->oaifInFlags & 0xC0) != 0 )
      v9 = ~(unsigned __int8)a2->oaifInFlags & 4 | 0x48;
    pUnk = 0LL;
    LocalServerFromRegKey = SHExtCoCreateLocalServerFromRegKey(v5, v4, v7, (void **)&pUnk);
    if ( LocalServerFromRegKey >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      LocalServerFromRegKey = ((__int64 (__fastcall *)(IUnknown *, HWND, LPCWSTR, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                                pUnk,
                                a1,
                                a2->pcszFile,
                                v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pUnk);
  }
  if ( !v6 )
    CoUninitialize();
  return (unsigned int)LocalServerFromRegKey;
}

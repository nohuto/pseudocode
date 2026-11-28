/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18005BA54
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180050850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x18017CC1C (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x18017CFD4 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x18017D364 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017D7AC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B8DC (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18005C320 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18005D160 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800627E8 (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        struct GameConfigInfo *a3,
        bool *a4,
        HWND *a5,
        HWND *a6)
{
  bool v10; // di
  unsigned __int16 **v11; // r8
  HWND v12; // rbx
  HWND Ancestor; // rax
  int ImmersiveAppIdFromWindow; // eax
  __int64 *v15; // rcx
  bool v16; // sf
  __int64 v17; // rax
  int v18; // eax
  bool v19; // bl
  const unsigned __int16 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  int (__fastcall *v23)(__int64, __int64 *); // rdi
  __int64 v24; // rbx
  int (__fastcall *v25)(__int64, wchar_t **); // rdi
  bool v26; // r15
  BroadcastDVRComponent *v27; // rcx
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 v30; // rbx
  int (__fastcall *v31)(__int64, __int64, GUID *, __int64 *); // rdi
  wchar_t *v32; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v34; // rax
  HWND hwnd; // [rsp+40h] [rbp-39h] BYREF
  __int64 v36; // [rsp+48h] [rbp-31h] BYREF
  void *v37; // [rsp+50h] [rbp-29h] BYREF
  __int64 v38; // [rsp+58h] [rbp-21h] BYREF
  __int64 v39; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-11h] BYREF
  wchar_t *String2; // [rsp+70h] [rbp-9h] BYREF
  __int64 v42; // [rsp+78h] [rbp-1h]
  __int64 v43; // [rsp+80h] [rbp+7h]
  LPVOID pv; // [rsp+D8h] [rbp+5Fh] BYREF
  bool v45; // [rsp+E0h] [rbp+67h]
  __int64 v46; // [rsp+E8h] [rbp+6Fh] BYREF

  v40 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v38 = 0LL;
  hwnd = 0LL;
  v37 = 0LL;
  v10 = 0;
  v45 = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  *a4 = 0;
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v38) < 0 )
  {
    v39 = 0LL;
    v36 = 0LL;
    v46 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v40, &v39) < 0 )
    {
LABEL_36:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v39);
      goto LABEL_13;
    }
    v22 = v39;
    v23 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    if ( v23(v22, &v36) < 0 )
    {
      v10 = 0;
      goto LABEL_36;
    }
    String2 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v24 = v36;
    v25 = *(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v36 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
    v42 = -1LL;
    v43 = -1LL;
    if ( v25(v24, &String2) < 0 )
    {
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&String2);
      v10 = v45;
      goto LABEL_36;
    }
    v26 = 1;
    *((_BYTE *)a3 + 3) = 1;
    v27 = (BroadcastDVRComponent *)*((_QWORD *)this + 32);
    if ( !v27
      || (*(int (__fastcall **)(BroadcastDVRComponent *, wchar_t *, struct GameConfigInfo *))(*(_QWORD *)v27 + 40LL))(
           v27,
           String2,
           a3) < 0 )
    {
      *(_BYTE *)a3 = 0;
    }
    LOBYTE(pv) = 0;
    if ( (int)BroadcastDVRComponent::IsExpandedResources(v27, a2, (bool *)&pv) >= 0 && (_BYTE)pv )
      *(_BYTE *)a3 = 1;
    v28 = v36;
    v29 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v36 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    if ( v29(v28, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v46) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v46 + 32LL))(v46, &hwnd);
    v30 = v36;
    v31 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v36 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
    if ( v31(v30, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v46) >= 0 )
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v46 + 32LL))(v46, &v37);
    v32 = String2;
    if ( String2 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      if ( !_wcsicmp(StringRawBuffer, v32) )
      {
LABEL_34:
        *a4 = v26;
        goto LABEL_35;
      }
      v32 = String2;
    }
    v34 = (const wchar_t *)WindowsGetStringRawBuffer(qword_180550778, 0LL);
    if ( _wcsicmp(v34, v32) )
      v26 = 0;
    goto LABEL_34;
  }
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v38 + 24LL))(v38, &hwnd) >= 0 )
  {
    v12 = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    if ( Ancestor )
      v12 = Ancestor;
    v37 = v12;
  }
  if ( !*((_QWORD *)this + 32)
    || ((ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow((CallerIdentity *)hwnd, (HWND)&pv, v11),
         v15 = (__int64 *)*((_QWORD *)this + 32),
         v16 = ImmersiveAppIdFromWindow < 0,
         v17 = *v15,
         !v16)
      ? (v10 = 1, v18 = (*(__int64 (__fastcall **)(__int64 *, LPVOID, struct GameConfigInfo *))(v17 + 40))(v15, pv, a3))
      : (v18 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct GameConfigInfo *))(v17 + 32))(v15, hwnd, a3)),
        v18 < 0) )
  {
    *(_BYTE *)a3 = 0;
  }
  CoTaskMemFree(pv);
LABEL_13:
  *a6 = (HWND)v37;
  *a5 = hwnd;
  v19 = *a4;
  v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)a3 + 4), 0LL);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    hwnd,
    v37,
    *(_BYTE *)a3,
    *((_BYTE *)a3 + 1),
    *((_BYTE *)a3 + 3),
    v20,
    v19,
    v10);
  v21 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
}

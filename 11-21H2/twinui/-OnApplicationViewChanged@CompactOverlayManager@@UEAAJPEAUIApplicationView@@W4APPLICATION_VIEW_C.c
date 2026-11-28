/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18005AC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18005AA58 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18005D554 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006D230 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
{
  void **v6; // rdi
  void **v7; // rdi
  struct IApplicationView *v8; // rdx
  int v9; // edi
  int Service; // eax
  unsigned int v11; // esi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rdx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v19; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 328) )
    return 0LL;
  if ( a3 == 1 )
  {
    v7 = (void **)(a1 + 56);
    if ( !*(_QWORD *)(a1 + 56) )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 56));
      Service = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)(a1 - 80),
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  v7);
      v11 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23C,
          (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)Service);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C1,
          (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)v11);
        return v11;
      }
    }
    v9 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*(_QWORD *)*v7 + 152LL))(
           *v7,
           a2);
    if ( v9 < 0 )
    {
      v14 = 450LL;
      goto LABEL_33;
    }
    if ( ApplicationViewHelpers::GetWindowForView(a2, v8) == *(_QWORD *)(a1 + 72) )
      *(_QWORD *)(a1 + 72) = 0LL;
    return 0LL;
  }
  if ( a3 <= 6 )
    return 0LL;
  if ( a3 <= 8 )
  {
    v6 = (void **)(a1 + 56);
    if ( *(_QWORD *)(a1 + 56)
      || (Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 56)),
          v12 = CImmersiveShellComponent::QueryService(
                  (CImmersiveShellComponent *)(a1 - 80),
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                  v6),
          v12 >= 0) )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)*v6 + 72LL))(*v6, a2, &v19) >= 0 && v19 )
      {
        v17 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120));
        v15 = v17;
        if ( v17 < 0 )
        {
          v16 = 473LL;
          goto LABEL_27;
        }
        v15 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)*v6 + 144LL))(*v6, a2, 1LL);
        if ( v15 < 0 )
        {
          v16 = 474LL;
          goto LABEL_27;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23C,
        (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v12);
    }
    return 0LL;
  }
  if ( a3 != 13
    || CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120)) < 0
    || (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), a2, &v19) < 0
    || !v19 )
  {
    return 0LL;
  }
  v13 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 120));
  v9 = v13;
  if ( v13 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(**(_QWORD **)(a1 + 56) + 136LL))(
            *(_QWORD *)(a1 + 56),
            a2);
    if ( v15 < 0 )
    {
      v16 = 465LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v15);
      return (unsigned int)v15;
    }
    return 0LL;
  }
  v14 = 464LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}

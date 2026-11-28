/*
 * XREFs of ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DF104
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DEE70 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006C19C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800705FC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54161711@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18011C7B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54161711@@@details@wil@@QEAA_NW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CEnumTask_CreateInstance @ 0x180581AF4 (CEnumTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginEnumTask(__int64 a1, int a2, __int64 a3)
{
  int v6; // r8d
  int v7; // edx
  int v8; // edi
  int v9; // esi
  bool v10; // zf
  int Instance; // edi
  void *ppvOut; // [rsp+20h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-51h] BYREF
  __int64 v15; // [rsp+30h] [rbp-49h]
  __int64 v16; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+48h] [rbp-31h]
  __int64 v18; // [rsp+50h] [rbp-29h]
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+70h] [rbp-9h]
  int v21; // [rsp+78h] [rbp-1h]
  int v22; // [rsp+7Ch] [rbp+3h]
  int v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  __int64 v25; // [rsp+90h] [rbp+17h]
  HWND phwnd[2]; // [rsp+98h] [rbp+1Fh] BYREF
  int v27; // [rsp+A8h] [rbp+2Fh]

  ppvOut = 0LL;
  if ( (int)IUnknown_ServiceExists(*(struct IUnknown **)(a1 + 8), &CLSID_ShellDesktop) < 0 )
    IUnknown_QueryService(*(IUnknown **)(a1 + 8), &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
  memset_0(&v16, 0, 0x70uLL);
  v6 = *(_DWORD *)(a1 + 64);
  v16 = a3;
  v7 = v6 & 1 | 2;
  if ( (v6 & 4) == 0 )
    v7 = v6 & 1;
  v8 = v7 | 4;
  if ( (v6 & 8) == 0 )
    v8 = v7;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54161711>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54161711>::GetImpl'::`2'::impl)
    && (*(_BYTE *)(a1 + 64) & 0x10) != 0 )
  {
    v8 |= 0x40u;
  }
  v9 = a2 - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
      v8 |= 0x10u;
  }
  else
  {
    v8 |= 8u;
  }
  v10 = (*(_BYTE *)(a1 + 64) & 2) == 0;
  v18 = *(_QWORD *)(a1 + 128);
  v19 = *(_QWORD *)(a1 + 96);
  v20 = *(_QWORD *)(a1 + 88);
  v21 = *(_DWORD *)(a1 + 56);
  v22 = *(_DWORD *)(a1 + 60);
  v23 = *(_DWORD *)(a1 + 68);
  v24 = *(_QWORD *)(a1 + 72);
  v25 = *(_QWORD *)(a1 + 104);
  phwnd[1] = (HWND)ppvOut;
  v27 = *(_DWORD *)(a1 + 136);
  v17 = v8;
  if ( !v10
    && (int)IUnknown_ServiceExists(*(struct IUnknown **)(a1 + 8), (const struct _GUID *)&SID_EnumerationErrorSink) < 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 + 8),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_00000000_0000_0000_c000_000000000046,
         (void **)&punk) >= 0 )
  {
    IUnknown_GetWindow(punk, phwnd);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  Instance = CEnumTask_CreateInstance((struct ENUM_TASK_INIT_DATA *)&v16);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  SafeRelease<IShellView>((__int64 *)&ppvOut);
  return (unsigned int)Instance;
}

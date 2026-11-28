/*
 * XREFs of ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18064CB58
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18064CDA8 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18001C67C (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CheckAndReNavigateToParentTask::_IsLayoutSame(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        struct IShellItem *a3)
{
  bool v4; // bl
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  CheckAndReNavigateToParentTask *v10; // [rsp+50h] [rbp+10h] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF

  v10 = this;
  v4 = 1;
  if ( IUnknown_QueryService(a2, &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, CheckAndReNavigateToParentTask **))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v10) >= 0
      && (int)GetLayoutDefinitionFromItem(0, a3, 0LL, &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v7) >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
               v7,
               &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
               &v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) >= 0 )
            v4 = v11 == (_DWORD)v10;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}

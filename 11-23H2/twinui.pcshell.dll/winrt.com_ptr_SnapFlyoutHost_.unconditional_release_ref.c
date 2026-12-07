/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 * Callers:
 *     ??$?RAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@12345@@_lambda_688536045750b024e9c980c09e4232a8_@@QEBA?A_PAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@23456@@Z
 *     ??0SnapFlyoutHost@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??1SnapFlyoutHost@@UEAA@XZ
 *     ??4?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??R?$__func@V_lambda_27e2a3ac73e95be6f7403a2f326512f5_@@$$A6AXXZ@__function@wistd@@UEAAXXZ
 *     ??R?$__func@V_lambda_919ed0165ca58c719ea15f04406310d9_@@$$A6AXAEBK@Z@__function@wistd@@UEAAXAEBK@Z
 *     ?InitializeSnapFlyoutHost@CShellSnapComponent@@AEAAJXZ
 *     ?Invoke@?$delegate@USnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_b00624e5fb0e02667b9366ca0e3bf890_@@@impl@winrt@@UEAAHPEAX@Z
 *     ?Invoke@?$delegate@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_4f6f4ae6f6ef7d80e35ad6540d1880aa_@@@impl@winrt@@UEAAHPEAX_N@Z
 *     ?release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 *     ?ShutdownSnapFlyout@CShellSnapComponent@@AEAAJXZ
 *     _lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()
 *     _lambda_89d43c20f0f7bb0e860cd8602b20fbb7_::operator()
 *     _lambda_eed24a43ab320b602e73bc35d7541654_::operator()
 * Callees:
 *     ?decrement_strong@?$weak_ref@$00$00@impl@winrt@@QEAAIXZ
 *     _guard_xfg_dispatch_icall_nop
 */

signed __int64 __fastcall winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rbx
  signed __int64 result; // rax
  int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *a1;
  *a1 = 0LL;
  result = *((_QWORD *)v1 + 1);
  while ( result >= 0 )
  {
    v3 = result - 1;
    v4 = result;
    result = _InterlockedCompareExchange64(v1 + 1, result - 1, result);
    if ( v4 == result )
    {
      goto LABEL_6;
    }
  }
  result = winrt::impl::weak_ref<1,1>::decrement_strong((volatile signed __int32 *)(2 * result));
  v3 = result;
LABEL_6:
  if ( !v3 )
  {
    result = _InterlockedExchange64(v1 + 1, 1LL);
    if ( v1 )
    {
      return (*(__int64 (__fastcall **)(volatile signed __int64 *, __int64))(*v1 + 8))(v1, 1LL);
    }
  }
  return result;
}

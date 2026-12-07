/*
 * XREFs of ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 * Callers:
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ
 *     ??R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}

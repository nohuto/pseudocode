/*
 * XREFs of RtlUIntAdd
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

NTSTATUS RtlUIntAdd(UINT uAugend, UINT uAddend, UINT *puResult)
{
  UINT v3; // eax
  UINT v4; // edx
  NTSTATUS result; // eax

  v3 = uAugend + uAddend;
  v4 = -1;
  if ( v3 >= uAugend )
  {
    v4 = v3;
  }
  result = v3 < uAugend ? 0xC0000095 : 0;
  *puResult = v4;
  return result;
}

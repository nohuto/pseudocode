/*
 * XREFs of ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803FCB5C
 * Callers:
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180137AFC (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18024E760 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA_NXZ @ 0x180259410 (--R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA_NXZ.c)
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA_NXZ @ 0x18025EEBC (--R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA_NXZ.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802F1304 (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803401CC (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A590C (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18041CD8C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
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

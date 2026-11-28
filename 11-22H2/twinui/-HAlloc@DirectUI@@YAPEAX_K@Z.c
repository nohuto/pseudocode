/*
 * XREFs of ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180091C68
 * Callers:
 *     ??R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ @ 0x18004DCAC (--R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ.c)
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x18016819C (-IsAppExecutionRestrictedToStore@@YA_NXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180262DF4 (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ??R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ @ 0x18026EA60 (--R_lambda_99d8840c486b1d1ec1f27cc0c2a035e2_@@QEBA@XZ.c)
 *     ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ @ 0x180275534 (--R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA@XZ.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAPEAVElement@2@@Z @ 0x1802BE390 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVEl.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802BEBE0 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802E5974 (-s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1803380D0 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAUtagPOINT@@@Z @ 0x180367EB4 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@Direc.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A193C (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAPEAVCEndpointMonitor@@@Z @ 0x1803EFB90 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCE.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18041FF88 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAI@Z @ 0x18043A9D4 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectU.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18043B3B0 (-SwitchToHeap@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HAlloc(DirectUI *this)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, (SIZE_T)this);
}

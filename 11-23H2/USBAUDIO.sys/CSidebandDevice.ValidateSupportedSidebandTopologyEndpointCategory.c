/*
 * XREFs of ?ValidateSupportedSidebandTopologyEndpointCategory@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 * Callers:
 *     ?IsSupportedSidebandTopology@CSidebandDevice@@SAHPEAU_KSFILTER_DESCRIPTOR@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::ValidateSupportedSidebandTopologyEndpointCategory(
        struct _KSFILTER_DESCRIPTOR *a1,
        int a2)
{
  _QWORD *v2; // rcx
  char v4; // al
  __int64 v5; // [rsp+20h] [rbp-38h]

  v2 = *(const GUID **)((char *)&a1->PinDescriptors->PinDescriptor.Category + a1->PinDescriptorSize * a2);
  if ( *v2 == *(_QWORD *)&GUID_dff21be1_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21be1_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21be2_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21be2_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21be3_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21be3_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21be4_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21be4_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21ce1_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21ce1_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21ce2_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21ce2_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21ce4_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21ce4_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21ce5_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21ce5_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21ce6_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21ce6_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21de1_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21de1_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21de2_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21de2_f70f_11d0_b917_00a0c9223196.Data4
    || *v2 == *(_QWORD *)&GUID_dff21de3_f70f_11d0_b917_00a0c9223196.Data1
    && v2[1] == *(_QWORD *)GUID_dff21de3_f70f_11d0_b917_00a0c9223196.Data4 )
  {
    return 1LL;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      9u,
      0x3Fu,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return 0LL;
}

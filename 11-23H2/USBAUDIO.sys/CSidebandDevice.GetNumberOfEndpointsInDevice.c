/*
 * XREFs of ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 * Callers:
 *     ?GetDeviceDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetNumberOfEndpointsInDevice(struct _KSFILTER_DESCRIPTOR *a1, unsigned int *a2)
{
  ULONG i; // ebx
  char *v5; // rax
  __int64 v6; // rcx
  char v7; // dl
  char v8; // r8
  __int64 v10; // [rsp+20h] [rbp-38h]

  *a2 = 0;
  for ( i = 0; i < a1->PinDescriptorsCount; ++i )
  {
    v5 = (char *)a1->PinDescriptors + a1->PinDescriptorSize * i;
    if ( *((_DWORD *)v5 + 17) != 4 )
    {
      v6 = **((_QWORD **)v5 + 7);
      if ( *(_QWORD *)(v6 + 32) != *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1
        || *(_QWORD *)(v6 + 40) != *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v7 = 0;
        }
        if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v8 = 0;
        }
        if ( v7 || v8 )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v7,
            v8,
            WPP_GLOBAL_Control->AutoLogContext,
            v10,
            9u,
            0x21u,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        ++*a2;
      }
    }
  }
  return 0LL;
}

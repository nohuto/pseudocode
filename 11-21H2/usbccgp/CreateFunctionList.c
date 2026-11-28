/*
 * XREFs of CreateFunctionList @ 0x1C0025B0C
 * Callers:
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0008170 (ParseUSBInterfaceAssociationDescriptors.c)
 *     LegacyGroupInterfaces @ 0x1C0025C50 (LegacyGroupInterfaces.c)
 *     InvokeDeviceClassCallback @ 0x1C00260BC (InvokeDeviceClassCallback.c)
 */

__int64 __fastcall CreateFunctionList(__int64 a1)
{
  int v2; // edx
  int v3; // edi
  int v4; // r9d
  int v6; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int8 *v7; // [rsp+48h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0;
  *(_DWORD *)(a1 + 116) = 0;
  v3 = InvokeDeviceClassCallback(a1);
  if ( v3 < 0 )
  {
LABEL_19:
    if ( v3 < 0 )
    {
      *(_QWORD *)(a1 + 1136) = 0LL;
      *(_DWORD *)(a1 + 116) = 0;
      return (unsigned int)v3;
    }
    goto LABEL_7;
  }
  if ( !v6 || !v7 )
  {
    v3 = ParseUSBInterfaceAssociationDescriptors(a1, &v7, &v6);
    if ( v3 >= 0 )
    {
      if ( v6 && v7 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_7;
        v4 = 67;
        goto LABEL_6;
      }
      v3 = LegacyGroupInterfaces(a1);
      if ( v3 >= 0 && v6 && v7 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 68;
        goto LABEL_6;
      }
    }
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = 66;
LABEL_6:
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v2, 1, v4, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
  }
LABEL_7:
  *(_QWORD *)(a1 + 1136) = v7;
  *(_DWORD *)(a1 + 116) = v6;
  return (unsigned int)v3;
}

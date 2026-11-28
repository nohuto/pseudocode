/*
 * XREFs of GetMsOs20DescriptorSet @ 0x1C00289F8
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0009620 (WPP_RECORDER_SF_dd.c)
 *     Feature_2386273595__private_IsEnabledDeviceUsage @ 0x1C000DB78 (Feature_2386273595__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0010640 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C0011C3C (WPP_RECORDER_SF_D_ea_1C0011C3C.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00298F0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsOs20DescriptorSet(__int64 a1)
{
  void *v2; // rbp
  __int64 Pool2; // rax
  int v4; // edx
  _WORD *v5; // rsi
  int MsOsFeatureDescriptor; // ebx
  int v7; // edx
  void *v8; // rax
  int v9; // edx
  int v10; // r9d
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = 0;
  v2 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v5 = (_WORD *)Pool2;
  if ( !Pool2 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v4, 8, 27, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
LABEL_33:
    *(_QWORD *)(a1 + 1128) = 0LL;
    if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
      *(_DWORD *)(a1 + 1136) = 0;
    if ( MsOsFeatureDescriptor == -1073741637 )
      return 0;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  *(_QWORD *)Pool2 = 0LL;
  *(_WORD *)(Pool2 + 8) = 0;
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, Pool2, 10, (__int64)&v15);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = MsOsFeatureDescriptor;
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v7,
        1,
        28,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
        v12);
    }
    goto LABEL_27;
  }
  if ( v15 != 10 || *v5 != 10 || v5[1] )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_26:
      MsOsFeatureDescriptor = -1073741668;
      goto LABEL_27;
    }
    v10 = 29;
LABEL_25:
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v7, 1, v10, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    goto LABEL_26;
  }
  if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() && v5[4] < 0xAu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = 10;
      LODWORD(v12) = (unsigned __int16)v5[4];
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0x1Eu,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
        v12,
        v14);
    }
    goto LABEL_26;
  }
  v8 = (void *)ExAllocatePool2(64LL, (unsigned __int16)v5[4], 1130525525LL);
  v2 = v8;
  if ( !v8 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v9, 8, 31, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    goto LABEL_27;
  }
  memset(v8, 0, (unsigned __int16)v5[4]);
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(a1, 0, 0, 7, (__int64)v2, (unsigned __int16)v5[4], (__int64)&v15);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    if ( v15 == (unsigned __int16)v5[4] )
      goto LABEL_27;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v10 = 33;
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x20u,
      (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
      v13);
  }
LABEL_27:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( v2 )
      ExFreePoolWithTag(v2, 0x43627355u);
    goto LABEL_33;
  }
  if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
    *(_DWORD *)(a1 + 1136) = v15;
  *(_QWORD *)(a1 + 1128) = v2;
  return (unsigned int)MsOsFeatureDescriptor;
}

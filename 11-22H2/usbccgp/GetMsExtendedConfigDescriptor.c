/*
 * XREFs of GetMsExtendedConfigDescriptor @ 0x1C0027C04
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_D @ 0x1C00115BC (WPP_RECORDER_SF_D_ea_1C00115BC.c)
 *     USBD_ValidateExtendedConfigurationDescriptor @ 0x1C00141A0 (USBD_ValidateExtendedConfigurationDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00287C0 (GetMsOsFeatureDescriptor.c)
 */

__int64 __fastcall GetMsExtendedConfigDescriptor(__int64 *a1)
{
  unsigned int *v3; // rbp
  int v4; // edx
  unsigned int *Pool2; // rsi
  int MsOsFeatureDescriptor; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r9
  int v10; // edx
  int v11; // r9d
  unsigned int v12; // ebx
  int v13; // r9d
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0;
  if ( a1[141] )
    return 0LL;
  v3 = 0LL;
  Pool2 = (unsigned int *)ExAllocatePool2(64LL, 16LL, 1130525525LL);
  if ( !Pool2 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(a1[171], v4, 8, 20, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
    }
LABEL_36:
    a1[140] = 0LL;
    if ( MsOsFeatureDescriptor == -1073741637 )
      return 0;
    return (unsigned int)MsOsFeatureDescriptor;
  }
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((_DWORD)a1, 0, 0, 4, (__int64)Pool2, 16, (__int64)&v16);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = MsOsFeatureDescriptor;
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_d(a1[171], v7, 1, 21, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids, v14);
    }
    goto LABEL_32;
  }
  if ( v16 != 16
    || *((_WORD *)Pool2 + 2) != 256
    || *((_WORD *)Pool2 + 3) != 4
    || (v8 = *((unsigned __int8 *)Pool2 + 8), !(_BYTE)v8)
    || (v9 = *Pool2, v7 = 24 * v8 + 16, v9 != v7) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 22;
      goto LABEL_30;
    }
LABEL_31:
    MsOsFeatureDescriptor = -1073741811;
    goto LABEL_32;
  }
  v3 = (unsigned int *)ExAllocatePool2(64LL, (unsigned int)v9, 1130525525LL);
  if ( !v3 )
  {
    MsOsFeatureDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_32;
    v11 = 23;
    goto LABEL_17;
  }
  MsOsFeatureDescriptor = GetMsOsFeatureDescriptor((_DWORD)a1, 0, 0, 4, (__int64)v3, *Pool2, (__int64)&v16);
  if ( MsOsFeatureDescriptor >= 0 )
  {
    v12 = v16;
    if ( v16 == *Pool2 && RtlCompareMemory(Pool2, v3, 0x10uLL) == 16 )
    {
      MsOsFeatureDescriptor = USBD_ValidateExtendedConfigurationDescriptor(
                                v3,
                                v12,
                                a1[7],
                                *(unsigned __int16 *)(a1[7] + 2));
      if ( MsOsFeatureDescriptor >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_32;
      v11 = 26;
LABEL_17:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(a1[171], v10, 8, v11, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
      goto LABEL_32;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 25;
LABEL_30:
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(a1[171], v7, 8, v13, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_D(a1[171], 2u, 8u, 0x18u, (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids, v15);
  }
LABEL_32:
  ExFreePoolWithTag(Pool2, 0x43627355u);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( v3 )
      ExFreePoolWithTag(v3, 0x43627355u);
    goto LABEL_36;
  }
  a1[140] = (__int64)v3;
  return (unsigned int)MsOsFeatureDescriptor;
}

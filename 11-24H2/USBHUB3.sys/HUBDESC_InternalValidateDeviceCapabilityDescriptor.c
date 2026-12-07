/*
 * XREFs of HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_ValidateBOSDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateBillboardCapabilityDescriptor
 *     HUBDESC_InternalValidateContainerIDCapabilityDescriptor
 *     HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 *     HUBDESC_InternalValidatePlatformCapabilityDescriptor
 *     HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateDeviceCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        _WORD *a5,
        unsigned __int16 *a6,
        _BYTE *a7,
        int *a8,
        _BYTE *a9,
        _BYTE *a10,
        PVOID AutoLogContext)
{
  int *v11; // rdi
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  int v18; // ecx
  char v19; // r12
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int8 **v26; // rax
  int v28; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+8h]
  int v30; // [rsp+B0h] [rbp+28h]

  v11 = a4;
  v28 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v11 = &v28;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v16 = a6;
  if ( a6 )
  {
    *a6 = 0;
  }
  v17 = *a1;
  v18 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v19 = 1;
  *a3 = v17;
  v30 = v18;
  v29 = *(_DWORD *)(a2 + 72) - v18;
  if ( (unsigned __int8)v17 >= 3u )
  {
    if ( (unsigned int)(*(_DWORD *)(a2 + 72) - v18) < 3 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v11 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xE4u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v18);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 73LL);
      goto LABEL_66;
    }
LABEL_14:
    if ( a1[2] == 2 )
    {
      HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor(a1, a2, a3, v11, a8, AutoLogContext);
      if ( *v11 == 1 )
      {
        goto LABEL_66;
      }
      v26 = *(unsigned __int8 ***)(a2 + 80);
      if ( !*v26 )
      {
        *v26 = a1;
        goto LABEL_66;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE5u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
      }
      v22 = 76LL;
      goto LABEL_37;
    }
    if ( a1[2] == 3 )
    {
      HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor(a1, a2, a3, v11, a5, v16, a7, AutoLogContext);
      if ( *v11 == 1 )
      {
        goto LABEL_66;
      }
      v25 = *(_QWORD *)(a2 + 80);
      if ( !*(_QWORD *)(v25 + 8) )
      {
        *(_QWORD *)(v25 + 8) = a1;
        goto LABEL_66;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE6u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
      }
      v22 = 75LL;
      goto LABEL_37;
    }
    if ( a1[2] != 4 )
    {
      if ( a1[2] == 5 )
      {
        HUBDESC_InternalValidatePlatformCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        goto LABEL_66;
      }
      if ( a1[2] == 6 )
      {
        HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        goto LABEL_66;
      }
      if ( a1[2] == 10 )
      {
        HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        if ( *v11 == 1 )
        {
          goto LABEL_66;
        }
        v23 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v23 + 16) )
        {
          *(_QWORD *)(v23 + 16) = a1;
          goto LABEL_66;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE7u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
        }
        v22 = 203LL;
      }
      else
      {
        if ( a1[2] != 13 )
        {
          if ( a1[2] == 17 )
          {
            HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor(a1, a2, a3, v11, a9, a10, AutoLogContext);
          }
          goto LABEL_66;
        }
        HUBDESC_InternalValidateBillboardCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
        if ( *v11 == 1 )
        {
          goto LABEL_66;
        }
        v21 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v21 + 32) )
        {
          *(_QWORD *)(v21 + 32) = a1;
          goto LABEL_66;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE9u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
        }
        v22 = 245LL;
      }
      goto LABEL_37;
    }
    HUBDESC_InternalValidateContainerIDCapabilityDescriptor(a1, a2, a3, v11, AutoLogContext);
    if ( *v11 == 1 )
    {
      goto LABEL_66;
    }
    v24 = *(_QWORD *)(a2 + 80);
    if ( *(_QWORD *)(v24 + 24) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xE8u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
      }
      v22 = 74LL;
LABEL_37:
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v22);
      *v11 = 2;
      goto LABEL_67;
    }
    if ( !*(_BYTE *)(v24 + 41) )
    {
      *(_QWORD *)(v24 + 24) = a1;
    }
LABEL_66:
    if ( !*v11 )
    {
      return v19;
    }
    goto LABEL_67;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 72LL);
  if ( v29 >= 3 )
  {
    *v11 = 2;
    *a3 = 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0xE2u,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        v30,
        *a1,
        3,
        3);
    }
    v16 = a6;
    goto LABEL_14;
  }
  *v11 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(AutoLogContext, 2u, v20, 0xE3u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v30, *a1, 3);
    goto LABEL_66;
  }
LABEL_67:
  v19 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xEAu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
  }
  return v19;
}

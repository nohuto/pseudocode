/*
 * XREFs of HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_ValidateBOSDescriptorSet
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_566647096__private_IsEnabledDeviceUsage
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
  _WORD *v15; // r13
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  int v18; // ecx
  PVOID v19; // rbp
  char v20; // r12
  unsigned int v21; // r8d
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int8 **v28; // rax
  unsigned int v30; // [rsp+90h] [rbp+8h]
  int v31; // [rsp+98h] [rbp+10h] BYREF

  v11 = a4;
  v31 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v11 = &v31;
  }
  v15 = a5;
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
  v19 = AutoLogContext;
  v20 = 1;
  *a3 = v17;
  v21 = *(_DWORD *)(a2 + 72) - v18;
  LODWORD(a5) = v18;
  v30 = v21;
  if ( (unsigned __int8)v17 >= 3u )
  {
    if ( v21 < 3 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v11 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(v19, 2u, 5u, 0xDBu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v18);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 73LL);
      goto LABEL_67;
    }
LABEL_14:
    if ( a1[2] == 2 )
    {
      HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor(a1, a2, a3, v11, a8, v19);
      if ( *v11 == 1 )
      {
        goto LABEL_67;
      }
      v28 = *(unsigned __int8 ***)(a2 + 80);
      if ( !*v28 )
      {
        *v28 = a1;
        goto LABEL_67;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(v19, 2u, 5u, 0xDCu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
      }
      v24 = 76LL;
      goto LABEL_37;
    }
    if ( a1[2] == 3 )
    {
      HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor(a1, a2, a3, v11, v15, v16, a7, v19);
      if ( *v11 == 1 )
      {
        goto LABEL_67;
      }
      v27 = *(_QWORD *)(a2 + 80);
      if ( !*(_QWORD *)(v27 + 8) )
      {
        *(_QWORD *)(v27 + 8) = a1;
        goto LABEL_67;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(v19, 2u, 5u, 0xDDu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
      }
      v24 = 75LL;
      goto LABEL_37;
    }
    if ( a1[2] == 4 )
    {
      HUBDESC_InternalValidateContainerIDCapabilityDescriptor(a1, a2, a3, v11, v19);
      if ( *v11 == 1 )
      {
        goto LABEL_67;
      }
      v26 = *(_QWORD *)(a2 + 80);
      if ( *(_QWORD *)(v26 + 32) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v19, 2u, 5u, 0xDFu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
        }
        v24 = 74LL;
        goto LABEL_37;
      }
      if ( !*(_BYTE *)(v26 + 49) )
      {
        *(_QWORD *)(v26 + 32) = a1;
      }
    }
    else
    {
      if ( a1[2] == 5 )
      {
        HUBDESC_InternalValidatePlatformCapabilityDescriptor(a1, a2, a3, v11, v19);
        goto LABEL_67;
      }
      if ( a1[2] == 6 )
      {
        HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor(a1, a2, a3, v11, v19);
        goto LABEL_67;
      }
      if ( a1[2] != 10 )
      {
        if ( a1[2] != 13 )
        {
          if ( a1[2] == 17 )
          {
            HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor(a1, a2, a3, v11, a9, a10, v19);
          }
          goto LABEL_67;
        }
        HUBDESC_InternalValidateBillboardCapabilityDescriptor(a1, a2, a3, v11, v19);
        if ( *v11 == 1 )
        {
          goto LABEL_67;
        }
        v23 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v23 + 40) )
        {
          *(_QWORD *)(v23 + 40) = a1;
          goto LABEL_67;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v19, 2u, 5u, 0xE0u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
        }
        v24 = 245LL;
        goto LABEL_37;
      }
      HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor(a1, a2, a3, v11, v19);
      if ( *v11 == 1 )
      {
        goto LABEL_67;
      }
      v25 = *(_QWORD *)(a2 + 80);
      if ( *(_QWORD *)(v25 + 16) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v19, 2u, 5u, 0xDEu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
        }
        v24 = 203LL;
LABEL_37:
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v24);
        *v11 = 2;
        goto LABEL_68;
      }
      *(_QWORD *)(v25 + 16) = a1;
      if ( (unsigned int)Feature_566647096__private_IsEnabledDeviceUsage() )
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 80) + 24LL) = v30;
      }
    }
LABEL_67:
    if ( !*v11 )
    {
      return v20;
    }
    goto LABEL_68;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 72LL);
  if ( v30 >= 3 )
  {
    *v11 = 2;
    *a3 = 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v19, 2u, 5u, 0xD9u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, (_DWORD)a5, *a1, 3, 3);
    }
    v16 = a6;
    goto LABEL_14;
  }
  *v11 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v19, 2u, v22, 0xDAu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, (_DWORD)a5, *a1, 3);
    goto LABEL_67;
  }
LABEL_68:
  v20 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v19, 2u, 5u, 0xE1u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
  }
  return v20;
}

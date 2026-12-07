/*
 * XREFs of HUBDESC_ValidateConfigurationDescriptorSet
 * Callers:
 *     HUBDTX_ValidateAndCacheConfigDescriptor
 *     HUBHTX_ValidateAndCacheHubConfigDescriptor
 *     HUBPDO_ValidateConfigurationDescriptor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateConfigDescriptor
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateIADescriptor
 *     HUBDESC_InternalValidateInterfaceDescriptor
 *     HUBDESC_InternalValidateLastInterface
 *     HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

char __fastcall HUBDESC_ValidateConfigurationDescriptorSet(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        void *a4,
        _BYTE *a5)
{
  __int64 v5; // rdi
  RTL_BITMAP v9; // xmm0
  RTL_BITMAP v10; // xmm1
  RTL_BITMAP v11; // xmm0
  __int64 v12; // rdx
  char v13; // bl
  unsigned __int8 *v14; // rbx
  char v15; // di
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18[3]; // [rsp+44h] [rbp-BCh] BYREF
  RTL_BITMAP v19[17]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = a2;
  v17 = 0;
  v18[0] = 0;
  if ( a5 )
  {
    *a5 = 0;
  }
  memset(v19, 0, 0x108uLL);
  v19[13].Buffer = &v19[14].SizeOfBitMap;
  *(_QWORD *)&v19[6].SizeOfBitMap = &v19[6].Buffer;
  v19[13].SizeOfBitMap = 256;
  LODWORD(v19[5].Buffer) = 256;
  LODWORD(v19[8].Buffer) = 256;
  *(_QWORD *)&v19[9].SizeOfBitMap = &v19[9].Buffer;
  RtlClearAllBits(&v19[13]);
  RtlClearAllBits((PRTL_BITMAP)&v19[5].Buffer);
  RtlClearAllBits((PRTL_BITMAP)&v19[8].Buffer);
  v9 = *(RTL_BITMAP *)a3;
  v19[3].Buffer = (unsigned int *)a1;
  v10 = *(RTL_BITMAP *)(a3 + 16);
  *(_QWORD *)&v19[4].SizeOfBitMap = a1 + v5;
  v19[0] = v9;
  v11 = *(RTL_BITMAP *)(a3 + 32);
  LODWORD(v19[4].Buffer) = v5;
  v19[1] = v10;
  *(_QWORD *)&v10.SizeOfBitMap = *(_QWORD *)(a3 + 48);
  v19[2] = v11;
  *(_QWORD *)&v19[3].SizeOfBitMap = *(_QWORD *)&v10.SizeOfBitMap;
  if ( !a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a4, 2u, 5u, 0x7Du, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    v12 = 60LL;
LABEL_7:
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), v12);
    goto LABEL_8;
  }
  if ( (unsigned int)v5 < 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(a4, 2u, 5u, 0x7Eu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v5, 9);
    }
    v12 = 56LL;
    goto LABEL_7;
  }
  HUBDESC_InternalValidateConfigDescriptor((unsigned __int8 *)a1, (__int64)v19, (unsigned int *)v18, &v17, a4);
  if ( v17 == 1 )
  {
    goto LABEL_8;
  }
  v14 = (unsigned __int8 *)(a1 + 9);
  v15 = v17 != 2;
  while ( (unsigned __int64)v14 < *(_QWORD *)&v19[4].SizeOfBitMap )
  {
    v18[0] = 0;
    v17 = 0;
    HUBDESC_InternalValidateCommonDescriptorHeader(v14, (__int64)v19, (unsigned int *)v18, &v17, a4);
    if ( v17 == 1 )
    {
      goto LABEL_8;
    }
    if ( v17 == 2 )
    {
      v15 = LOBYTE(v19[3].SizeOfBitMap) != 0 ? v15 : 0;
    }
    v17 = 0;
    if ( v14[1] == 4 )
    {
      v19[16].SizeOfBitMap &= ~4u;
      HUBDESC_InternalValidateInterfaceDescriptor(v14, (__int64)v19, (unsigned int *)v18, &v17, a4);
      if ( v17 == 1 )
      {
        goto LABEL_8;
      }
      if ( v17 == 2 )
      {
        v15 = 0;
      }
    }
    else
    {
      switch ( v14[1] )
      {
        case 5u:
          HUBDESC_InternalValidateEndpointDescriptor(v14, (__int64)v19, (unsigned int *)v18, &v17, a4);
          break;
        case 0xBu:
          v19[16].SizeOfBitMap &= 0xFFFFFFF3;
          HUBDESC_InternalValidateIADescriptor(v14, (__int64)v19, (unsigned int *)v18, &v17, a4);
          break;
        case 0x30u:
          v19[16].SizeOfBitMap &= ~8u;
          HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor(
            v14,
            (__int64)v19,
            (unsigned int *)v18,
            &v17,
            a4,
            a5);
          break;
        case 0x31u:
          HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor(
            v14,
            (__int64)v19,
            (unsigned int *)v18,
            &v17,
            a4);
          break;
        default:
          v19[16].SizeOfBitMap &= 0xFFFFFFF3;
          goto LABEL_35;
      }
      if ( v17 == 1 )
      {
        goto LABEL_8;
      }
      if ( v17 == 2 )
      {
        v15 = 0;
      }
    }
LABEL_35:
    if ( !*v14 )
    {
      break;
    }
    v14 += (unsigned int)v18[0];
  }
  v17 = 0;
  HUBDESC_InternalValidateLastInterface((__int64)v19, &v17, a4);
  if ( v17 != 1 )
  {
    v13 = v15;
    if ( v17 == 2 )
    {
      v13 = 0;
    }
    if ( WORD1(v19[12].Buffer) == *(unsigned __int8 *)(a1 + 4)
      || LOWORD(v19[0].SizeOfBitMap) <= 0x200u && !WORD2(v19[0].Buffer) )
    {
      if ( !v13 )
      {
        goto LABEL_44;
      }
      return v13;
    }
  }
LABEL_8:
  v13 = 0;
LABEL_44:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(a4, 2u, 5u, 0x7Fu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
  }
  return v13;
}

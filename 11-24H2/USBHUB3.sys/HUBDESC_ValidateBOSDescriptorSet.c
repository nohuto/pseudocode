/*
 * XREFs of HUBDESC_ValidateBOSDescriptorSet
 * Callers:
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateBOSDescriptor
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_Ddd
 */

bool __fastcall HUBDESC_ValidateBOSDescriptorSet(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int128 *a5,
        void *a6,
        _WORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        __int64 a12,
        __int64 a13,
        PVOID AutoLogContext)
{
  __int128 *v14; // r14
  __int64 v15; // rdi
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _BYTE *v20; // rbx
  __int128 v21; // xmm0
  __int64 v22; // xmm1_8
  PVOID v23; // rsi
  bool v24; // bl
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int16 *v27; // r12
  unsigned __int8 *v28; // rdi
  int v29; // r15d
  _BYTE *v30; // r12
  bool v31; // al
  _DWORD *v32; // rdi
  __int64 v33; // rax
  int MessageGuid; // [rsp+20h] [rbp-D9h]
  char v36[8]; // [rsp+28h] [rbp-D1h]
  char v37[8]; // [rsp+30h] [rbp-C9h]
  _BYTE v38[96]; // [rsp+60h] [rbp-99h] BYREF
  _BYTE v39[112]; // [rsp+C0h] [rbp-39h] BYREF
  int v41; // [rsp+158h] [rbp+5Fh] BYREF

  v14 = a5;
  v15 = a4;
  v41 = 0;
  LODWORD(a5) = 0;
  memset(v38, 0, 0x5EuLL);
  memset(v39, 0, 0x40uLL);
  v18 = *v14;
  *(_QWORD *)&v38[88] = a3;
  v19 = v14[1];
  *(_QWORD *)&v38[64] = v15 + a2;
  v20 = v39;
  *(_OWORD *)v38 = v18;
  v21 = v14[2];
  if ( a6 )
  {
    v20 = a6;
  }
  *(_OWORD *)&v38[16] = v19;
  v22 = *((_QWORD *)v14 + 6);
  *(_DWORD *)&v38[72] = v15;
  *(_QWORD *)&v38[56] = a2;
  *(_OWORD *)&v38[32] = v21;
  *(_QWORD *)&v38[48] = v22;
  if ( a7 )
  {
    *a7 = 0;
  }
  if ( a8 )
  {
    *(_WORD *)a8 = 0;
  }
  if ( a12 )
  {
    *(_BYTE *)a12 = 0;
  }
  if ( a13 )
  {
    *(_BYTE *)a13 = 0;
  }
  memset(v20, 0, 0x40uLL);
  *(_QWORD *)&v38[80] = v20;
  if ( (unsigned int)v15 < 5 )
  {
    v23 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0xF5u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v15, 5);
    }
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 23LL);
    goto LABEL_15;
  }
  v23 = AutoLogContext;
  HUBDESC_InternalValidateBOSDescriptor((unsigned __int8 *)a2, (__int64)v38, &a5, &v41, AutoLogContext);
  if ( v41 == 1 )
  {
LABEL_15:
    v24 = 0;
    goto LABEL_57;
  }
  v24 = v41 != 2;
  if ( (unsigned int)v15 >= *(unsigned __int16 *)(a2 + 2) )
  {
    v27 = (unsigned __int16 *)(a2 + 2);
  }
  else
  {
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 23LL);
    v27 = (unsigned __int16 *)(a2 + 2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ddd(v23, v25, v26, 0xF6u, MessageGuid);
      v27 = (unsigned __int16 *)(a2 + 2);
    }
    v24 = 0;
  }
  if ( (unsigned int)v15 > *(unsigned __int16 *)(a2 + 2) )
  {
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 4))(*((_QWORD *)v14 + 5), 22LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(v23, 2u, 5u, 0xF7u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v15, *v27);
    }
  }
  v28 = (unsigned __int8 *)(a2 + (unsigned int)a5);
  v29 = 0;
  if ( (unsigned __int64)v28 < *(_QWORD *)&v38[64] )
  {
    v30 = (_BYTE *)a13;
    while ( 1 )
    {
      v41 = 0;
      HUBDESC_InternalValidateCommonDescriptorHeader(v28, (__int64)v38, (unsigned int *)&a5, &v41, v23);
      if ( v41 == 1 )
      {
        break;
      }
      v31 = v24;
      if ( v41 == 2 )
      {
        v31 = 0;
      }
      v41 = 0;
      v24 = v31;
      if ( v28[1] == 16 )
      {
        HUBDESC_InternalValidateDeviceCapabilityDescriptor(
          v28,
          (__int64)v38,
          (unsigned int *)&a5,
          &v41,
          a7,
          (unsigned __int16 *)a8,
          (_BYTE *)a9,
          (int *)a10,
          (_BYTE *)a12,
          v30,
          v23);
        if ( v41 == 1 )
        {
          v24 = 0;
          goto LABEL_57;
        }
        if ( v41 == 2 )
        {
          v24 = 0;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v37 = v28[1];
          *(_DWORD *)v36 = (_DWORD)v28 - a2;
          WPP_RECORDER_SF_dD(
            v23,
            2u,
            5u,
            0xF8u,
            &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
            *(_QWORD *)v36,
            *(_QWORD *)v37);
        }
        (*((void (__fastcall **)(_QWORD, __int64))v14 + 4))(*((_QWORD *)v14 + 5), 28LL);
      }
      ++v29;
      v28 += (unsigned int)a5;
      if ( (unsigned __int64)v28 >= *(_QWORD *)&v38[64] )
      {
        goto LABEL_38;
      }
    }
    v24 = 0;
    goto LABEL_57;
  }
LABEL_38:
  if ( *(unsigned __int8 *)(a2 + 4) != v29 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v37 = *(unsigned __int8 *)(a2 + 4);
      *(_DWORD *)v36 = v29;
      WPP_RECORDER_SF_dD(
        v23,
        2u,
        5u,
        0xF9u,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        *(_QWORD *)v36,
        *(_QWORD *)v37);
    }
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 25LL);
    v24 = 0;
  }
  v32 = a11;
  if ( *(_QWORD *)(*(_QWORD *)&v38[80] + 8LL) )
  {
    if ( a11 )
    {
      *a11 |= 0x800u;
    }
  }
  else if ( *(_DWORD *)&v38[4] == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v23, 2u, 5u, 0xFAu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    }
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 26LL);
    v24 = 0;
  }
  HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode(a1);
  if ( v32 )
  {
    v33 = *(_QWORD *)&v38[80];
    if ( *(_QWORD *)(*(_QWORD *)&v38[80] + 16LL) )
    {
      *v32 |= 0x1000u;
    }
    if ( *(_BYTE *)(v33 + 42) )
    {
      *v32 |= 0x10000u;
    }
  }
  if ( !v24 )
  {
LABEL_57:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v23, 2u, 5u, 0xFBu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    }
  }
  return v24;
}

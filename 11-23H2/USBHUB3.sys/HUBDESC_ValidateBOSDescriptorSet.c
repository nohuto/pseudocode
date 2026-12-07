/*
 * XREFs of HUBDESC_ValidateBOSDescriptorSet
 * Callers:
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBDESC_InternalValidateBOSDescriptor
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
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
  int v15; // r12d
  __int64 v16; // rdi
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _BYTE *v21; // rbx
  __int128 v22; // xmm0
  __int64 v23; // xmm1_8
  _BYTE *v24; // r13
  PVOID v25; // rsi
  bool v26; // bl
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned __int8 *v29; // rdi
  bool v30; // al
  _DWORD *v31; // rdi
  __int64 v32; // rax
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v35[8]; // [rsp+28h] [rbp-D8h]
  char v36[8]; // [rsp+30h] [rbp-D0h]
  _BYTE v37[96]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v38[128]; // [rsp+C0h] [rbp-40h] BYREF
  int v40; // [rsp+168h] [rbp+68h] BYREF

  v14 = a5;
  v15 = 0;
  v16 = a4;
  v40 = 0;
  LODWORD(a5) = 0;
  memset(v37, 0, 0x5EuLL);
  memset(v38, 0, 0x48uLL);
  v19 = *v14;
  *(_QWORD *)&v37[88] = a3;
  v20 = v14[1];
  *(_QWORD *)&v37[64] = a2 + v16;
  v21 = v38;
  *(_OWORD *)v37 = v19;
  v22 = v14[2];
  if ( a6 )
  {
    v21 = a6;
  }
  *(_OWORD *)&v37[16] = v20;
  v23 = *((_QWORD *)v14 + 6);
  *(_DWORD *)&v37[72] = v16;
  *(_QWORD *)&v37[56] = a2;
  *(_OWORD *)&v37[32] = v22;
  *(_QWORD *)&v37[48] = v23;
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
  v24 = (_BYTE *)a13;
  if ( a13 )
  {
    *(_BYTE *)a13 = 0;
  }
  memset(v21, 0, 0x48uLL);
  *(_QWORD *)&v37[80] = v21;
  if ( (unsigned int)v16 < 5 )
  {
    v25 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(AutoLogContext, 2u, 5u, 0xECu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v16, 5);
    }
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 23LL);
    goto LABEL_15;
  }
  v25 = AutoLogContext;
  HUBDESC_InternalValidateBOSDescriptor((unsigned __int8 *)a2, (__int64)v37, &a5, &v40, AutoLogContext);
  if ( v40 == 1 )
  {
LABEL_15:
    v26 = 0;
    goto LABEL_55;
  }
  v26 = v40 != 2;
  if ( (unsigned int)v16 < *(unsigned __int16 *)(a2 + 2) )
  {
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 23LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ddd(v25, v27, v28, 0xEDu, MessageGuid);
    }
    v26 = 0;
  }
  if ( (unsigned int)v16 > *(unsigned __int16 *)(a2 + 2) )
  {
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 4))(*((_QWORD *)v14 + 5), 22LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        v25,
        2u,
        5u,
        0xEEu,
        &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
        v16,
        *(unsigned __int16 *)(a2 + 2));
    }
  }
  v29 = (unsigned __int8 *)(a2 + (unsigned int)a5);
  if ( (unsigned __int64)v29 < *(_QWORD *)&v37[64] )
  {
    while ( 1 )
    {
      v40 = 0;
      HUBDESC_InternalValidateCommonDescriptorHeader(v29, (__int64)v37, (unsigned int *)&a5, &v40, v25);
      if ( v40 == 1 )
      {
        break;
      }
      v30 = v26;
      if ( v40 == 2 )
      {
        v30 = 0;
      }
      v40 = 0;
      v26 = v30;
      if ( v29[1] == 16 )
      {
        HUBDESC_InternalValidateDeviceCapabilityDescriptor(
          v29,
          (__int64)v37,
          (unsigned int *)&a5,
          &v40,
          a7,
          (unsigned __int16 *)a8,
          (_BYTE *)a9,
          (int *)a10,
          (_BYTE *)a12,
          v24,
          v25);
        if ( v40 == 1 )
        {
          v26 = 0;
          goto LABEL_55;
        }
        if ( v40 == 2 )
        {
          v26 = 0;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v36 = v29[1];
          *(_DWORD *)v35 = (_DWORD)v29 - a2;
          WPP_RECORDER_SF_DD(
            v25,
            2u,
            5u,
            0xEFu,
            &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
            *(_QWORD *)v35,
            *(_QWORD *)v36);
        }
        (*((void (__fastcall **)(_QWORD, __int64))v14 + 4))(*((_QWORD *)v14 + 5), 28LL);
      }
      ++v15;
      v29 += (unsigned int)a5;
      if ( (unsigned __int64)v29 >= *(_QWORD *)&v37[64] )
      {
        goto LABEL_36;
      }
    }
    v26 = 0;
    goto LABEL_55;
  }
LABEL_36:
  if ( *(unsigned __int8 *)(a2 + 4) != v15 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = *(unsigned __int8 *)(a2 + 4);
      *(_DWORD *)v35 = v15;
      WPP_RECORDER_SF_DD(
        v25,
        2u,
        5u,
        0xF0u,
        &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
        *(_QWORD *)v35,
        *(_QWORD *)v36);
    }
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 25LL);
    v26 = 0;
  }
  v31 = a11;
  if ( *(_QWORD *)(*(_QWORD *)&v37[80] + 8LL) )
  {
    if ( a11 )
    {
      *a11 |= 0x800u;
    }
  }
  else if ( *(_DWORD *)&v37[4] == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v25, 2u, 5u, 0xF1u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
    (*((void (__fastcall **)(_QWORD, __int64))v14 + 3))(*((_QWORD *)v14 + 5), 26LL);
    v26 = 0;
  }
  HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode(a1);
  if ( v31 )
  {
    v32 = *(_QWORD *)&v37[80];
    if ( *(_QWORD *)(*(_QWORD *)&v37[80] + 16LL) )
    {
      *v31 |= 0x1000u;
    }
    if ( *(_BYTE *)(v32 + 50) )
    {
      *v31 |= 0x10000u;
    }
  }
  if ( !v26 )
  {
LABEL_55:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v25, 2u, 5u, 0xF2u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
  }
  return v26;
}

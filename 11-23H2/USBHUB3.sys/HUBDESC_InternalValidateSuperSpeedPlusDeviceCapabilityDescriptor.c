/*
 * XREFs of HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_566647096__private_IsEnabledDeviceUsage
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_dDDDdDDD
 */

int __fastcall HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rsi
  int v9; // r15d
  unsigned int v10; // r12d
  int result; // eax
  __int64 v12; // r8
  int IsEnabledDeviceUsage; // eax
  __int64 v14; // r8
  USHORT v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // r9
  int v20; // edx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // r11
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  unsigned int v27; // eax
  int v28; // ecx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v30; // [rsp+28h] [rbp-90h]
  __int64 v31; // [rsp+30h] [rbp-88h]
  __int64 v32; // [rsp+38h] [rbp-80h]
  int v33; // [rsp+70h] [rbp-48h] BYREF
  __int64 v34; // [rsp+78h] [rbp-40h]
  unsigned int v35; // [rsp+C0h] [rbp+8h]
  char v36; // [rsp+C0h] [rbp+8h]
  int v37; // [rsp+C8h] [rbp+10h]
  int v38; // [rsp+D8h] [rbp+20h]

  v5 = a4;
  v33 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v33;
  }
  v9 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v10 = *(_DWORD *)(a2 + 72) - v9;
  if ( *a1 >= 0x10u )
  {
LABEL_9:
    IsEnabledDeviceUsage = Feature_566647096__private_IsEnabledDeviceUsage();
    v14 = 0LL;
    if ( IsEnabledDeviceUsage )
    {
      if ( *a3 > v10 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 177;
          goto LABEL_23;
        }
LABEL_24:
        v16 = 217LL;
LABEL_138:
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v16, v14);
        goto LABEL_139;
      }
      v17 = *((_DWORD *)a1 + 1) & 0x1F;
      if ( *a1 != 4 * v17 + 16 )
      {
        if ( *(_BYTE *)(a2 + 12) || *(_WORD *)a2 == 784 )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v32) = 4 * v17 + 16;
          LODWORD(v31) = *a1;
          LODWORD(v30) = v9;
          WPP_RECORDER_SF_DDD(
            AutoLogContext,
            2u,
            0LL,
            0xB2u,
            &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
            v30,
            v31,
            v32);
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 213LL, v14);
      }
    }
    else
    {
      v35 = *((_DWORD *)a1 + 1) & 0x1F;
      if ( *a1 != 4LL * v35 + 16 )
      {
        if ( *(_BYTE *)(a2 + 12) || *(_WORD *)a2 == 784 )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v32) = 4 * v35 + 16;
          LODWORD(v31) = *a1;
          LODWORD(v30) = v9;
          WPP_RECORDER_SF_DDD(
            AutoLogContext,
            2u,
            0LL,
            0xB3u,
            &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
            v30,
            v31,
            v32);
        }
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 213LL, v14);
        v14 = 0LL;
      }
      if ( *a3 > v10 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 180;
LABEL_23:
          LODWORD(v30) = v9;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, v15, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
          goto LABEL_24;
        }
        goto LABEL_24;
      }
      LODWORD(v17) = v35;
    }
    if ( *((_DWORD *)a1 + 1) >= 0x200u )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = *((_DWORD *)a1 + 1);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xB5u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 215LL, v14);
    }
    if ( (a1[8] & 0xF0) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = *((unsigned __int16 *)a1 + 4);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xB6u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 216LL, v14);
    }
    v14 = 0LL;
    if ( a1[3] )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = a1[3];
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xB7u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 218LL);
      v14 = 0LL;
    }
    if ( *((_WORD *)a1 + 5) )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = *((unsigned __int16 *)a1 + 5);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xB8u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 219LL);
      v14 = 0LL;
    }
    v38 = 0;
    LODWORD(v18) = 0;
    v37 = 0;
    v36 = 0;
    while ( 1 )
    {
      v19 = (unsigned int)v18;
      v20 = *(_DWORD *)&a1[4 * (unsigned int)v18 + 12];
      if ( (v20 & 0x80u) != 0 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v30) = v18;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xB9u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
        }
        v16 = 220LL;
        goto LABEL_138;
      }
      if ( (_DWORD)v18 == (_DWORD)v17 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v30) = v18 + 1;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xBAu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
        }
        v16 = 222LL;
        goto LABEL_138;
      }
      v21 = (unsigned int)(v18 + 1);
      v22 = *(_DWORD *)&a1[4 * v21 + 12];
      v23 = v21;
      v34 = v21;
      if ( (v22 & 0x80u) == 0 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v30) = v21;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xBBu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
        }
        v16 = 221LL;
        goto LABEL_138;
      }
      if ( (((unsigned __int8)v20 ^ (unsigned __int8)v22) & 0xF) != 0
        || (((unsigned __int8)v20 ^ (unsigned __int8)v22) & 0x40) != 0
        || (((unsigned __int16)v20 ^ (unsigned __int16)v22) & 0xC000) != 0 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dDDDdDDD(
            AutoLogContext,
            (*(_DWORD *)&a1[4 * v21 + 12] >> 6) & 1,
            *(_DWORD *)&a1[4 * (unsigned int)v18 + 12] & 0xF,
            0xBCu,
            MessageGuid,
            v18,
            a1[4 * (unsigned int)v18 + 12] & 0xF,
            (*(_DWORD *)&a1[4 * (unsigned int)v18 + 12] & 0x40) != 0,
            (unsigned __int8)HIBYTE(*(_WORD *)&a1[4 * (unsigned int)v18 + 12]) >> 6);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 223LL);
        v23 = v34;
        v14 = 0LL;
        v19 = (unsigned int)v18;
      }
      v24 = *(_DWORD *)&a1[4 * v19 + 12];
      if ( (v24 & 0x40) == 0
        && (((a1[4 * v23 + 12] ^ (unsigned __int8)v24) & 0x30) != 0
         || *(_WORD *)&a1[4 * v19 + 14] != *(_WORD *)&a1[4 * v23 + 14]) )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dDDDdDDD(
            AutoLogContext,
            (*(_DWORD *)&a1[4 * v23 + 12] >> 4) & 3,
            (*(_DWORD *)&a1[4 * v19 + 12] >> 4) & 3,
            0xBDu,
            MessageGuid,
            v18,
            a1[4 * v19 + 12] & 0xF,
            *(_WORD *)&a1[4 * v19 + 14],
            (*(_DWORD *)&a1[4 * v19 + 12] >> 4) & 3);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 224LL);
        v19 = (unsigned int)v18;
      }
      v25 = *(_DWORD *)&a1[4 * v19 + 12];
      if ( (((unsigned __int8)v25 ^ (unsigned __int8)*((_WORD *)a1 + 4)) & 0xF) == 0 )
      {
        v36 = 1;
        if ( (v25 & 0x40) == 0 )
        {
          v14 = 3840LL;
          if ( (*((_WORD *)a1 + 4) & 0xF00) != ((*((_WORD *)a1 + 4) >> 4) & 0xF00) )
          {
            if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDD(AutoLogContext, 2u, 3840LL, 0xBEu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 225LL);
            v19 = (unsigned int)v18;
          }
        }
      }
      v26 = v38;
      v27 = *(_DWORD *)&a1[4 * v19 + 12] & 0xF;
      if ( _bittest(&v26, v27) )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DD(AutoLogContext, 2u, 5u, 0xBFu, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 226LL);
        v28 = v37;
      }
      else
      {
        v38 |= 1 << v27;
        v28 = ++v37;
      }
      v18 = (unsigned int)(v18 + 2);
      if ( (unsigned int)v18 > (unsigned int)v17 )
      {
        break;
      }
      v14 = 0LL;
    }
    result = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
    if ( result != v28 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v31) = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
        LODWORD(v30) = v28;
        WPP_RECORDER_SF_DD(AutoLogContext, 2u, 5u, 0xC0u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30, v31);
      }
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 227LL);
    }
    if ( !v36 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = *(_DWORD *)&a1[4 * v18 + 12] & 0xF;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xC1u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids, v30);
      }
      v16 = 228LL;
      goto LABEL_138;
    }
    goto LABEL_139;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 214LL);
  if ( v10 >= 0x10 )
  {
    *v5 = 2;
    *a3 = 16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0xAFu,
        &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
        v9,
        *a1,
        16,
        16);
    }
    goto LABEL_9;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return result;
  }
  result = WPP_RECORDER_SF_DDD(
             AutoLogContext,
             2u,
             v12,
             0xB0u,
             &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids,
             v9,
             *a1,
             16);
LABEL_139:
  if ( *v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xC2u, &WPP_11d46e59b1783221b4f3c45ca52c5954_Traceguids);
    }
  }
  return result;
}

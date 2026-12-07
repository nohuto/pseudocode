/*
 * XREFs of HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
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
  int *v6; // rsi
  PVOID v9; // r15
  int v10; // r14d
  unsigned int v11; // r12d
  int result; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // r13d
  __int64 v17; // r8
  unsigned int v18; // r14d
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // r11d
  int v24; // edx
  USHORT v25; // r9
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v27; // [rsp+28h] [rbp-90h]
  __int64 v28; // [rsp+30h] [rbp-88h]
  __int64 v29; // [rsp+38h] [rbp-80h]
  unsigned int v30; // [rsp+70h] [rbp-48h]
  char v31; // [rsp+C0h] [rbp+8h]
  unsigned int v32; // [rsp+C8h] [rbp+10h]
  int v33; // [rsp+D8h] [rbp+20h] BYREF

  v6 = a4;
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
    v6 = &v33;
  }
  v9 = AutoLogContext;
  v10 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v11 = *(_DWORD *)(a2 + 72) - v10;
  if ( *a1 >= 0x10u )
  {
LABEL_9:
    v30 = *((_DWORD *)a1 + 1) & 0x1F;
    if ( *a1 != 4LL * v30 + 16 )
    {
      if ( *(_BYTE *)(a2 + 12) || *(_WORD *)a2 == 784 )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v29) = 4 * v30 + 16;
        LODWORD(v28) = *a1;
        LODWORD(v27) = v10;
        WPP_RECORDER_SF_DDD(v9, 2u, 0LL, 0xBBu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27, v28, v29);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 213LL);
    }
    if ( *a3 <= v11 )
    {
      if ( *((_DWORD *)a1 + 1) >= 0x200u )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = *((_DWORD *)a1 + 1);
          WPP_RECORDER_SF_d(v9, 2u, 5u, 0xBDu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 215LL);
      }
      if ( (a1[8] & 0xF0) != 0 )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = *((unsigned __int16 *)a1 + 4);
          WPP_RECORDER_SF_d(v9, 2u, 5u, 0xBEu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 216LL);
      }
      v15 = 0LL;
      if ( a1[3] )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = a1[3];
          WPP_RECORDER_SF_d(v9, 2u, 5u, 0xBFu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 218LL);
        v15 = 0LL;
      }
      if ( *((_WORD *)a1 + 5) )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = *((unsigned __int16 *)a1 + 5);
          WPP_RECORDER_SF_d(v9, 2u, 5u, 0xC0u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 219LL);
        v15 = 0LL;
      }
      v16 = 0;
      v32 = 0;
      v17 = 0LL;
      v31 = 0;
      v18 = 0;
      while ( (unsigned __int64)&a1[4 * v18 + 16] <= *(_QWORD *)(a2 + 64) )
      {
        v19 = *(_DWORD *)&a1[4 * v18 + 12];
        if ( (v19 & 0x80u) != 0 )
        {
          if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v27) = v18;
            WPP_RECORDER_SF_d(v9, 2u, 5u, 0xC2u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
          }
          v14 = 220LL;
          goto LABEL_104;
        }
        if ( (((unsigned __int8)v19 ^ (unsigned __int8)*((_WORD *)a1 + 4)) & 0xF) == 0 )
        {
          v31 = 1;
          if ( (v19 & 0x40) == 0 && (*((_WORD *)a1 + 4) & 0xF00) != ((*((_WORD *)a1 + 4) >> 4) & 0xF00) )
          {
            if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
            {
              *v6 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v29) = *((unsigned __int16 *)a1 + 4) >> 12;
              LODWORD(v28) = HIBYTE(*((unsigned __int16 *)a1 + 4)) & 0xF;
              LODWORD(v27) = *(_DWORD *)&a1[4 * v18 + 12] & 0xF;
              WPP_RECORDER_SF_DDD(
                v9,
                2u,
                (unsigned int)v28,
                0xC3u,
                &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                v27,
                v28,
                v29);
            }
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 225LL, v17);
            v17 = v32;
          }
        }
        v20 = *(_DWORD *)&a1[4 * v18 + 12] & 0xF;
        if ( _bittest(&v16, v20) )
        {
          if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v28) = *(_DWORD *)&a1[4 * v18 + 12] & 0xF;
            LODWORD(v27) = v18;
            WPP_RECORDER_SF_dD(v9, 2u, 5u, 0xC4u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27, v28);
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 226LL, v17);
        }
        else
        {
          v16 |= 1 << v20;
          v17 = (unsigned int)(v17 + 1);
          v32 = v17;
        }
        if ( (unsigned __int64)&a1[4 * v18 + 20] > *(_QWORD *)(a2 + 64) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = 197;
            goto LABEL_117;
          }
          goto LABEL_118;
        }
        v21 = *(_DWORD *)&a1[4 * v18 + 16];
        if ( (v21 & 0x80u) == 0 )
        {
          if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v27) = v18 + 1;
            WPP_RECORDER_SF_d(v9, 2u, 5u, 0xC6u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
          }
          v14 = 221LL;
          goto LABEL_104;
        }
        v22 = *(_DWORD *)&a1[4 * v18 + 12];
        if ( (((unsigned __int8)v21 ^ a1[4 * v18 + 12]) & 0xF) != 0
          || (((unsigned __int8)v21 ^ (unsigned __int8)v22) & 0x40) != 0
          || (((unsigned __int16)v21 ^ (unsigned __int16)v22) & 0xC000) != 0 )
        {
          if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = *(_DWORD *)&a1[4 * v18 + 12];
            WPP_RECORDER_SF_dDDDdDDD(
              v9,
              (unsigned __int8)HIBYTE(*(_WORD *)&a1[4 * v18 + 16]) >> 6,
              (*(_DWORD *)&a1[4 * v18 + 16] >> 6) & 1,
              0xC7u,
              MessageGuid,
              v18,
              a1[4 * v18 + 12] & 0xF,
              (v23 & 0x40) != 0,
              (unsigned __int16)v23 >> 14);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 223LL);
        }
        v24 = *(_DWORD *)&a1[4 * v18 + 12];
        if ( (v24 & 0x40) == 0
          && (((a1[4 * v18 + 16] ^ (unsigned __int8)v24) & 0x30) != 0
           || *(_WORD *)&a1[4 * v18 + 14] != *(_WORD *)&a1[4 * v18 + 18]) )
        {
          if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
          {
            *v6 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dDDDdDDD(
              v9,
              *(unsigned __int16 *)&a1[4 * v18 + 18],
              (*(_DWORD *)&a1[4 * v18 + 16] >> 4) & 3,
              0xC8u,
              MessageGuid,
              v18,
              a1[4 * v18 + 12] & 0xF,
              *(_WORD *)&a1[4 * v18 + 14],
              (*(_DWORD *)&a1[4 * v18 + 12] >> 4) & 3);
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 224LL);
        }
        v17 = v32;
        v18 += 2;
        v15 = 0LL;
        if ( v18 > v30 )
        {
          goto LABEL_90;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = 193;
LABEL_117:
        LODWORD(v27) = v18;
        WPP_RECORDER_SF_d(v9, 2u, 5u, v25, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
LABEL_118:
        v15 = 0LL;
      }
LABEL_90:
      result = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
      if ( result != v32 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v28) = ((*((_DWORD *)a1 + 1) >> 5) & 0xF) + 1;
          LODWORD(v27) = v32;
          WPP_RECORDER_SF_dD(v9, 2u, 5u, 0xC9u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27, v28);
        }
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                   *(_QWORD *)(a2 + 40),
                   227LL,
                   v17,
                   v15);
      }
      if ( !v31 )
      {
        if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
        {
          *v6 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = *(_DWORD *)&a1[4 * v18 + 12] & 0xF;
          WPP_RECORDER_SF_d(v9, 2u, 5u, 0xCAu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
        }
        v14 = 228LL;
        goto LABEL_104;
      }
    }
    else
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v6 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = v10;
        WPP_RECORDER_SF_d(v9, 2u, 5u, 0xBCu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v27);
      }
      v14 = 217LL;
LABEL_104:
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v14);
    }
    goto LABEL_105;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 214LL);
  if ( v11 >= 0x10 )
  {
    *v6 = 2;
    *a3 = 16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v9, 2u, 5u, 0xB9u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v10, *a1, 16, 16);
    }
    goto LABEL_9;
  }
  *v6 = 1;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return result;
  }
  result = WPP_RECORDER_SF_DDD(v9, 2u, v13, 0xBAu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v10, *a1, 16);
LABEL_105:
  if ( *v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_(v9, 2u, 5u, 0xCBu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
    }
  }
  return result;
}

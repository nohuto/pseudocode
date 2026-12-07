/*
 * XREFs of HUBDESC_InternalValidateEndpointDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     HUBDESC_InternalValidateLastEndpoint
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateEndpointDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // r14
  int v9; // ebp
  unsigned int v10; // r12d
  char v11; // r13
  __int64 v12; // r8
  unsigned int v13; // ecx
  __int64 v14; // rdx
  void (__fastcall **v15)(_QWORD, __int64); // r12
  _QWORD *v16; // r13
  int v17; // edx
  __int64 v18; // r9
  unsigned __int16 v19; // bx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdx
  int v24; // eax
  _QWORD *v26; // rbx
  _QWORD *v27; // r13
  void (__fastcall **v28)(_QWORD, __int64); // r13
  _QWORD *v29; // rbx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  USHORT v33; // r9
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int16 v36; // r9
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rdx
  void (__fastcall **v41)(_QWORD, __int64); // rbx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  USHORT v45; // r9
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  __int16 v48; // r9
  __int64 v49; // [rsp+28h] [rbp-70h]
  __int64 v50; // [rsp+30h] [rbp-68h]
  __int64 v51; // [rsp+38h] [rbp-60h]
  __int64 v52; // [rsp+40h] [rbp-58h]
  int v53; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 v54; // [rsp+A0h] [rbp+8h]
  _QWORD *v55; // [rsp+A8h] [rbp+10h]
  _QWORD *v56; // [rsp+A8h] [rbp+10h]
  void (__fastcall **v57)(_QWORD, __int64); // [rsp+B0h] [rbp+18h]

  v5 = a4;
  v53 = 0;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v53;
  }
  v9 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v10 = *(_DWORD *)(a2 + 72) - v9;
  *a3 = *a1;
  HUBDESC_InternalValidateLastEndpoint(a2, v5, AutoLogContext);
  v11 = 1;
  if ( *v5 == 1 )
  {
LABEL_85:
    if ( !*v5 )
    {
      return v11;
    }
    goto LABEL_86;
  }
  v12 = 7LL;
  if ( *a1 >= 7u )
  {
LABEL_19:
    if ( *a1 > 7u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v51) = 7;
        LODWORD(v50) = v9;
        LODWORD(v49) = *a1;
        WPP_RECORDER_SF_DDD(
          AutoLogContext,
          3u,
          7LL,
          0x22u,
          &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
          v49,
          v50,
          v51);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 32))(*(_QWORD *)(a2 + 40), 80LL);
    }
    if ( *a3 > v10 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v49) = v9;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x23u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49);
      }
      v14 = 83LL;
LABEL_31:
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v14);
      goto LABEL_85;
    }
    v54 = a1[2];
    if ( (*(_DWORD *)(a2 + 256) & 1) == 0 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v49) = v9;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x24u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49);
      }
      v14 = 85LL;
      goto LABEL_31;
    }
    if ( (a1[2] & 0xF) != 0 )
    {
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
    }
    else
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v49) = v9;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x25u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49);
      }
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 86LL);
    }
    if ( (a1[2] & 0x70) != 0 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v50) = a1[2];
        LODWORD(v49) = v9;
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x26u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
      }
      (*v15)(*v16, 84LL);
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
    }
    if ( (a1[3] & 0xC0) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v50) = v9;
        LODWORD(v49) = a1[3];
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x27u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
      }
      v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 82LL);
    }
    v17 = a1[3];
    v18 = 0LL;
    v19 = *((_WORD *)a1 + 2);
    if ( (a1[3] & 3) != 0 )
    {
      if ( (a1[3] & 3) != 1 )
      {
        if ( (a1[3] & 3) != 2 )
        {
          if ( (a1[3] & 3) != 3 )
          {
LABEL_75:
            v11 = 1;
LABEL_76:
            if ( _bittest64(*(const signed __int64 **)(a2 + 144), v54) )
            {
              if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v52) = *(unsigned __int8 *)(a2 + 81);
                LODWORD(v51) = *(unsigned __int8 *)(a2 + 80);
                LODWORD(v50) = v9;
                LODWORD(v49) = v54;
                WPP_RECORDER_SF_DDDD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x48u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50,
                  v51,
                  v52);
              }
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                *(_QWORD *)(a2 + 40),
                102LL,
                v12,
                v18);
            }
            RtlSetBit((PRTL_BITMAP)(a2 + 136), v54);
            v24 = *(_DWORD *)(a2 + 256);
            ++*(_BYTE *)(a2 + 185);
            *(_QWORD *)(a2 + 192) = a1;
            *(_DWORD *)(a2 + 256) = v24 & 0xFFFFFFDB | 4;
            goto LABEL_85;
          }
          v20 = *(_DWORD *)(a2 + 4);
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              v22 = v21 - 1;
              if ( v22 )
              {
                if ( v22 != 1 || v19 <= 0x400u )
                {
                  goto LABEL_75;
                }
                if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v50) = v9;
                  LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x38u,
                    &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                    v49,
                    v50);
                }
                v23 = 110LL;
              }
              else
              {
                if ( (v17 & 0xFFFFFFFC) != 0 )
                {
                  if ( *(_BYTE *)(a2 + 15) )
                  {
                    *v5 = 2;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v50) = v9;
                    LODWORD(v49) = a1[3];
                    WPP_RECORDER_SF_dD(
                      AutoLogContext,
                      2u,
                      5u,
                      0x34u,
                      &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                      v49,
                      v50);
                  }
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                    *(_QWORD *)(a2 + 40),
                    108LL,
                    v12,
                    v18);
                }
                if ( (v19 & 0x7FFu) > 0x400 )
                {
                  if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                  {
                    *v5 = 2;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v50) = v9;
                    LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                    WPP_RECORDER_SF_dD(
                      AutoLogContext,
                      2u,
                      5u,
                      0x35u,
                      &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                      v49,
                      v50);
                  }
                  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 110LL);
                }
                if ( v19 >= 0x2000u )
                {
                  if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                  {
                    *v5 = 2;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v50) = v9;
                    LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                    WPP_RECORDER_SF_dD(
                      AutoLogContext,
                      2u,
                      5u,
                      0x36u,
                      &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                      v49,
                      v50);
                  }
                  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 110LL);
                }
                if ( (v19 & 0x1800) != 0x1800 )
                {
                  goto LABEL_75;
                }
                if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
                {
                  *v5 = 2;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v50) = v9;
                  LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                  WPP_RECORDER_SF_dD(
                    AutoLogContext,
                    2u,
                    5u,
                    0x37u,
                    &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                    v49,
                    v50);
                }
                v23 = 110LL;
              }
              goto LABEL_74;
            }
            if ( (v17 & 0xFFFFFFFC) != 0 )
            {
              if ( *(_BYTE *)(a2 + 15) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = a1[3];
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x31u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              v26 = (_QWORD *)(a2 + 40);
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                *(_QWORD *)(a2 + 40),
                108LL,
                v12,
                v18);
            }
            else
            {
              v26 = (_QWORD *)(a2 + 40);
            }
            if ( *((_WORD *)a1 + 2) > 0x40u )
            {
              *v5 = 2;
              v27 = v26;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x32u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
                v27 = (_QWORD *)(a2 + 40);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*v26, 110LL);
              v26 = v27;
            }
            if ( !a1[6] )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = a1[6];
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x33u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*v26, 109LL);
            }
          }
          else
          {
            if ( (v17 & 0xFFFFFFFC) != 0 )
            {
              if ( *(_BYTE *)(a2 + 15) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = a1[3];
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x2Du,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              v28 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
              v29 = (_QWORD *)(a2 + 40);
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(
                *(_QWORD *)(a2 + 40),
                108LL,
                v12,
                v18);
            }
            else
            {
              v28 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
              v29 = (_QWORD *)(a2 + 40);
            }
            v55 = v29;
            if ( *((_WORD *)a1 + 2) > 8u )
            {
              *v5 = 2;
              v55 = v29;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x2Eu,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
                v55 = (_QWORD *)(a2 + 40);
              }
              v28 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*v29, 110LL);
            }
            if ( *((_WORD *)a1 + 2) )
            {
              v29 = v55;
            }
            else
            {
              *v5 = 2;
              v57 = v28;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x2Fu,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
                v29 = v55;
                v57 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
              }
              (*v28)(*v29, 110LL);
              v28 = v57;
            }
            if ( !a1[6] )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = a1[6];
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x30u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              (*v28)(*v29, 109LL);
            }
          }
          v11 = 1;
          goto LABEL_76;
        }
        if ( (v17 & 0xFFFFFFFC) != 0 )
        {
          if ( *(_BYTE *)(a2 + 15) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v50) = v9;
            LODWORD(v49) = a1[3];
            WPP_RECORDER_SF_dD(
              AutoLogContext,
              2u,
              5u,
              0x39u,
              &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
              v49,
              v50);
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 31LL, v12, v18);
          v18 = 0LL;
        }
        v30 = *(_DWORD *)(a2 + 4);
        if ( !v30 )
        {
          *v5 = 2;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v49) = v9;
            WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x3Au, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49);
          }
          v23 = 30LL;
          goto LABEL_74;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          v34 = *((unsigned __int16 *)a1 + 2);
          LOWORD(v34) = v34 - 8;
          if ( (unsigned __int16)v34 <= 0x38u )
          {
            v35 = 0x100000001000101LL;
            if ( _bittest64(&v35, v34) )
            {
              goto LABEL_75;
            }
          }
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v5 = 2;
          }
          if ( *((_WORD *)a1 + 2) == v36 )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_169;
          }
          v33 = 59;
          goto LABEL_168;
        }
        v32 = v31 - 1;
        if ( v32 )
        {
          if ( v32 != 1 || *((_WORD *)a1 + 2) == 1024 )
          {
            goto LABEL_75;
          }
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_169;
          }
          v33 = 61;
          goto LABEL_168;
        }
        if ( *((_WORD *)a1 + 2) != 512 )
        {
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
          {
            *v5 = 2;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_169;
          }
          v33 = 60;
LABEL_168:
          LODWORD(v50) = v9;
          LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, v33, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
LABEL_169:
          v23 = 32LL;
LABEL_74:
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v23);
          goto LABEL_75;
        }
LABEL_289:
        v11 = 1;
        goto LABEL_76;
      }
      if ( !*(_BYTE *)(a2 + 81) && v19 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v50) = *((unsigned __int16 *)a1 + 2);
          LODWORD(v49) = v9;
          WPP_RECORDER_SF_dD(AutoLogContext, 3u, 5u, 0x3Eu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
        }
        ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))*v15)(*v16, 233LL, v12, v18);
        v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        v16 = (_QWORD *)(a2 + 40);
      }
      v37 = *(_DWORD *)(a2 + 4);
      if ( v37 )
      {
        v38 = v37 - 1;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            if ( v39 != 1 )
            {
              goto LABEL_75;
            }
            if ( *((_WORD *)a1 + 2) > 0x400u )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x46u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            v11 = 1;
            if ( (unsigned __int8)(a1[6] - 1) <= 0xFu )
            {
              goto LABEL_76;
            }
            if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v50) = v9;
              LODWORD(v49) = a1[6];
              WPP_RECORDER_SF_dD(
                AutoLogContext,
                2u,
                5u,
                0x47u,
                &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                v49,
                v50);
            }
          }
          else
          {
            if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() )
            {
              *(_DWORD *)(a2 + 256) &= ~0x10u;
            }
            if ( (v19 & 0x7FFu) <= 0x400 )
            {
              if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() && (v19 & 0x7FF) == 0 )
              {
                *(_DWORD *)(a2 + 256) |= 0x10u;
              }
            }
            else
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x42u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            if ( v19 >= 0x2000u )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x43u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            if ( (v19 & 0x1800) == 0x1800 )
            {
              if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
              {
                *v5 = 2;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v50) = v9;
                LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
                WPP_RECORDER_SF_dD(
                  AutoLogContext,
                  2u,
                  5u,
                  0x44u,
                  &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                  v49,
                  v50);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL);
            }
            v11 = 1;
            if ( (unsigned __int8)(a1[6] - 1) <= 0xFu )
            {
              goto LABEL_76;
            }
            if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v50) = v9;
              LODWORD(v49) = a1[6];
              WPP_RECORDER_SF_dD(
                AutoLogContext,
                2u,
                5u,
                0x45u,
                &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
                v49,
                v50);
            }
          }
          (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 112LL);
          goto LABEL_76;
        }
        if ( *((_WORD *)a1 + 2) > 0x3FFu )
        {
          *v5 = 2;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v50) = v9;
            LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
            WPP_RECORDER_SF_dD(
              AutoLogContext,
              2u,
              5u,
              0x40u,
              &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
              v49,
              v50);
          }
          v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
          v16 = (_QWORD *)(a2 + 40);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 113LL, v12, v18);
        }
        if ( (unsigned __int8)(a1[6] - 1) <= 0xFu )
        {
          goto LABEL_75;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v50) = v9;
          LODWORD(v49) = a1[6];
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x41u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
        }
        v40 = 112LL;
      }
      else
      {
        *v5 = 2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v49) = v9;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x3Fu, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49);
        }
        v40 = 111LL;
      }
LABEL_246:
      (*v15)(*v16, v40);
      goto LABEL_75;
    }
    if ( (v17 & 0xFFFFFFFC) != 0 )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
        v56 = (_QWORD *)(a2 + 40);
        v41 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      }
      else
      {
        v41 = v15;
        v56 = v16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v50) = v9;
        LODWORD(v49) = a1[3];
        WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x28u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
        v16 = v56;
        v15 = v41;
      }
      ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))*v15)(*v16, 67LL, v12, v18);
      v18 = 0LL;
    }
    v42 = *(_DWORD *)(a2 + 4);
    if ( v42 )
    {
      v43 = v42 - 1;
      if ( !v43 )
      {
        v46 = *((unsigned __int16 *)a1 + 2);
        LOWORD(v46) = v46 - 8;
        if ( (unsigned __int16)v46 <= 0x38u )
        {
          v47 = 0x100000001000101LL;
          if ( _bittest64(&v47, v46) )
          {
            goto LABEL_75;
          }
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( *((_WORD *)a1 + 2) == v48 )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v50) = v9;
          LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
          WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x2Au, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
        }
        v23 = 68LL;
        goto LABEL_74;
      }
      v44 = v43 - 1;
      if ( v44 )
      {
        if ( v44 != 1 || *((_WORD *)a1 + 2) == 512 )
        {
          goto LABEL_289;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_267;
        }
        v45 = 44;
      }
      else
      {
        if ( *((_WORD *)a1 + 2) == 64 )
        {
          goto LABEL_75;
        }
        if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_267;
        }
        v45 = 43;
      }
    }
    else
    {
      if ( *((_WORD *)a1 + 2) == 8 )
      {
        goto LABEL_75;
      }
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
        v15 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        v16 = (_QWORD *)(a2 + 40);
      }
      if ( (unsigned __int16)(*((_WORD *)a1 + 2) - 1) > 7u )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_267;
      }
      v45 = 41;
    }
    LODWORD(v50) = v9;
    LODWORD(v49) = *((unsigned __int16 *)a1 + 2);
    WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, v45, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, v49, v50);
LABEL_267:
    v40 = 68LL;
    goto LABEL_246;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 81LL);
  v12 = 7LL;
  if ( v10 < 7 )
  {
    v13 = *a3;
  }
  else
  {
    *a3 = 7;
    v13 = 7;
  }
  if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) || *(_BYTE *)(a2 + 13) )
  {
    *v5 = 2;
  }
  if ( v13 >= 7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0x21u,
        &WPP_a44667569f5231a010562af7f2d218c1_Traceguids,
        *a1,
        v9,
        7,
        v13);
      v12 = 7LL;
    }
    goto LABEL_19;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(AutoLogContext, 2u, 7LL, 0x20u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids, *a1, v9, 7);
    goto LABEL_85;
  }
LABEL_86:
  v11 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0x49u, &WPP_a44667569f5231a010562af7f2d218c1_Traceguids);
  }
  return v11;
}

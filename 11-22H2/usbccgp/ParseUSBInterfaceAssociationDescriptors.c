/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0008D20
 * Callers:
 *     CreateFunctionList @ 0x1C0026AB8 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008B60 (WPP_RECORDER_SF_dd.c)
 *     InitializeFunctionAssoc @ 0x1C000AF60 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x1C000F4B8 (RecordStartFailData.c)
 *     CleanFunctionList @ 0x1C0013DB8 (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C00145F8 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, int *a3)
{
  unsigned __int8 *v3; // rbx
  int v4; // r15d
  unsigned __int8 v6; // r13
  char v7; // r10
  char v8; // si
  unsigned __int8 v10; // r8
  unsigned __int64 v11; // r14
  int v12; // ebp
  unsigned __int8 *v13; // r9
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  unsigned __int8 v16; // si
  int v17; // edx
  char *v18; // r10
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // r12
  int v22; // edx
  char *v23; // rsi
  int v24; // edx
  int v25; // edx
  unsigned __int8 *v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int8 *i; // rax
  unsigned __int8 v30; // cl
  char *v31; // rsi
  __int64 v32; // rax
  size_t Size; // [rsp+30h] [rbp-78h]
  unsigned __int16 v34; // [rsp+40h] [rbp-68h]
  char *P; // [rsp+48h] [rbp-60h]
  unsigned __int8 *v36; // [rsp+50h] [rbp-58h]
  unsigned __int8 v37; // [rsp+B0h] [rbp+8h]
  _QWORD *v38; // [rsp+B8h] [rbp+10h]
  unsigned __int8 v40; // [rsp+C8h] [rbp+20h]

  v38 = a2;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v34 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v10 = v3[4];
  v11 = (unsigned __int64)&v3[*((unsigned __int16 *)v3 + 1)];
  v12 = 0;
  v13 = v3;
  v14 = v10;
  if ( (unsigned __int64)v3 >= v11 )
  {
LABEL_7:
    v16 = v14 + v8;
    v40 = v16;
    if ( v7 )
    {
      if ( v16 > v10 || !v16 || v14 > v10 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            (_DWORD)a2,
            8,
            34,
            (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
        goto LABEL_18;
      }
      P = (char *)ExAllocatePool2(64LL, 88LL * v16, 1130525525LL);
      v18 = P;
      if ( !P )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v17,
            8,
            35,
            (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
        }
        LODWORD(Size) = 0;
        RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
        *a3 = 0;
        *v38 = 0LL;
        return 3221225626LL;
      }
      v20 = 0;
      v21 = 0;
      v37 = 0;
      if ( (unsigned __int64)v3 >= v11 )
      {
LABEL_93:
        if ( v21 == v16 - v6 )
        {
          if ( v16 > v6 )
            v4 = v16 - v6;
          *a3 = v4;
          *v38 = v18;
          return (unsigned int)v12;
        }
        v12 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x2Cu,
            (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids,
            v16 - v6,
            v21);
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
      }
      else
      {
        while ( 1 )
        {
          v36 = v3;
          if ( v3[1] == 11 )
          {
            if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v3, a1) )
            {
              v12 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v22) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v22,
                  8,
                  36,
                  (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
              goto LABEL_78;
            }
            if ( v16 >= v6 && v21 >= v16 - v6 )
            {
              v12 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v22) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v22,
                  8,
                  37,
                  (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
              goto LABEL_78;
            }
            if ( v37 )
            {
              v12 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v22) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v22,
                  8,
                  38,
                  (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
              goto LABEL_78;
            }
            if ( *(_BYTE *)(a1 + 1364) && v3[4] == 1 && !v3[6] )
            {
              ++v6;
            }
            else
            {
              v23 = &P[88 * v21];
              v12 = InitializeFunctionAssoc(a1, v23, v3[2], v3[3]);
              if ( v12 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v24) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 1368),
                    v24,
                    8,
                    39,
                    (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
                }
                LODWORD(Size) = 0;
                RecordStartFailData(a1, v12, 0, -1610612731, 1346978098, 0LL, Size);
                goto LABEL_78;
              }
              ++v21;
              *((_QWORD *)v23 + 2) = v3;
              v23[4] = v21;
              v16 = v40;
            }
            v25 = v3[2];
            v20 = v3[3];
            v18 = P;
            v34 = v3[2];
            v37 = v20;
          }
          else
          {
            v25 = v34;
          }
          if ( v3[1] == 4 )
          {
            v26 = v3;
            if ( !v3[3] )
            {
              if ( v20 )
              {
                if ( v3[2] != (_WORD)v25 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v25) = 2;
                    WPP_RECORDER_SF_(
                      *(_QWORD *)(a1 + 1368),
                      v25,
                      8,
                      40,
                      (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
                  }
                  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
                  RecordStartFailData(a1, v12, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
                  v12 = -1073741668;
                  goto LABEL_78;
                }
                LOWORD(v25) = v25 + 1;
                v34 = v25;
                v37 = v20 - 1;
              }
              else
              {
                v25 = v3[5];
                if ( (_BYTE)v25 == 13 || *(_BYTE *)(a1 + 1364) && (_BYTE)v25 == 1 && !v3[7] )
                {
                  ++v6;
                }
                else
                {
                  v27 = 1LL;
                  if ( v16 >= v6 && v21 >= v16 - v6 )
                  {
                    v12 = -1073741668;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v25) = 2;
                      WPP_RECORDER_SF_(
                        *(_QWORD *)(a1 + 1368),
                        v25,
                        8,
                        41,
                        (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
                    }
                    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
                    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
                    goto LABEL_78;
                  }
                  if ( (_BYTE)v25 == 1 && v3[6] == 1 && !v3[7] )
                  {
                    v28 = *v3;
                    for ( i = &v3[v28]; (unsigned __int64)(i + 2) < v11; i += *i )
                    {
                      v30 = i[1];
                      if ( v30 == 11 || v30 == 4 && (unsigned __int64)(i + 9) < v11 && !i[3] )
                        break;
                    }
                    if ( (unsigned __int64)(i + 9) < v11 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
                    {
                      ++v6;
                      v27 = 2LL;
                      v3 = &i[*i - v28];
                    }
                  }
                  v31 = &v18[88 * v21];
                  v12 = InitializeFunctionAssoc(a1, v31, v26[2], v27);
                  if ( v12 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v25) = 2;
                      WPP_RECORDER_SF_(
                        *(_QWORD *)(a1 + 1368),
                        v25,
                        8,
                        42,
                        (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
                    }
                    LODWORD(Size) = 0;
                    RecordStartFailData(a1, v12, 0, -1610612731, 1346978099, 0LL, Size);
                    goto LABEL_78;
                  }
                  v31[4] = ++v21;
                }
              }
            }
          }
          v32 = *v36;
          if ( !(_BYTE)v32 )
            break;
          v3 += v32;
          if ( (unsigned __int64)v3 >= v11 )
            break;
          v16 = v40;
          v20 = v37;
          v18 = P;
        }
        if ( !v37 )
        {
          v16 = v40;
          v18 = P;
          goto LABEL_93;
        }
        v12 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v25) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v25,
            8,
            43,
            (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
      }
LABEL_78:
      *a3 = 0;
      *v38 = 0LL;
      CleanFunctionList(P);
    }
    else
    {
      *a3 = 0;
      *v38 = 0LL;
    }
    return (unsigned int)v12;
  }
  while ( 1 )
  {
    if ( v13[1] != 11 )
      goto LABEL_5;
    LODWORD(a2) = v13[3];
    if ( (unsigned __int8)a2 > v14 )
      break;
    ++v8;
    v7 = 1;
    v14 -= (unsigned __int8)a2;
LABEL_5:
    v15 = *v13;
    if ( (_BYTE)v15 )
    {
      v13 += v15;
      if ( (unsigned __int64)v13 < v11 )
        continue;
    }
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      2u,
      8u,
      0x21u,
      (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids,
      v13[3],
      v14);
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
  RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Size);
LABEL_18:
  *a3 = 0;
  *v38 = 0LL;
  return 3221225628LL;
}

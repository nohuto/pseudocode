/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0008170
 * Callers:
 *     CreateFunctionList @ 0x1C0025B0C (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C0007F60 (InitializeFunctionAssoc.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00089D0 (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x1C000F078 (RecordStartFailData.c)
 *     CleanFunctionList @ 0x1C001354C (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0013D80 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, unsigned __int8 **a2, int *a3)
{
  int v3; // r14d
  unsigned __int8 v6; // r13
  char v7; // cl
  char v8; // di
  unsigned __int8 *v9; // rbx
  int v10; // ebp
  unsigned __int8 *v11; // r9
  unsigned __int8 v12; // r8
  unsigned __int64 v13; // r12
  int v14; // edx
  unsigned __int8 v15; // cl
  __int64 v16; // rax
  unsigned __int8 v17; // di
  int v18; // edx
  unsigned __int8 *v19; // r8
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // r15
  unsigned __int8 v23; // al
  int v24; // edx
  __int64 v25; // rdi
  int v26; // edx
  int v27; // edx
  unsigned int v28; // r9d
  __int64 v29; // rdx
  unsigned __int8 *i; // rcx
  unsigned __int8 v31; // al
  __int64 v32; // rdi
  __int64 v33; // rax
  int v34; // ecx
  int v35; // edx
  size_t Size; // [rsp+30h] [rbp-78h]
  char Sizea; // [rsp+30h] [rbp-78h]
  unsigned __int16 v38; // [rsp+40h] [rbp-68h]
  unsigned __int8 *P; // [rsp+48h] [rbp-60h]
  unsigned __int8 *v40; // [rsp+50h] [rbp-58h]
  unsigned __int8 v41; // [rsp+B0h] [rbp+8h]
  unsigned __int8 v44; // [rsp+C8h] [rbp+20h]

  v3 = 0;
  v38 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = *(unsigned __int8 **)(a1 + 56);
  v10 = 0;
  v11 = v9;
  v12 = v9[4];
  v13 = (unsigned __int64)&v9[*((unsigned __int16 *)v9 + 1)];
  v14 = v12;
  if ( (unsigned __int64)v9 >= v13 )
  {
LABEL_7:
    v17 = v14 + v8;
    v44 = v17;
    if ( v7 )
    {
      if ( v17 > v12 || !v17 || (unsigned __int8)v14 > v12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v14,
            8,
            34,
            (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
        goto LABEL_18;
      }
      P = (unsigned __int8 *)ExAllocatePool2(64LL, 88LL * v17, 1130525525LL);
      v19 = P;
      if ( !P )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v18) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v18,
            8,
            35,
            (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
        }
        LODWORD(Size) = 0;
        RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
        *a3 = 0;
        *a2 = 0LL;
        return 3221225626LL;
      }
      v21 = 0;
      v22 = 0;
      v41 = 0;
      if ( (unsigned __int64)v9 >= v13 )
      {
LABEL_93:
        v34 = v17 - v6;
        v35 = v22;
        if ( v22 == v34 )
        {
          if ( v17 > v6 )
            v3 = v17 - v6;
          *a3 = v3;
          *a2 = v19;
          return (unsigned int)v10;
        }
        v10 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v35) = 2;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            v35,
            8,
            44,
            (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids,
            v34,
            v22);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
      }
      else
      {
        while ( 1 )
        {
          v23 = v9[1];
          v40 = v9;
          if ( v23 == 11 )
          {
            if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v9, a1, v19) )
            {
              v10 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v24) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v24,
                  8,
                  36,
                  (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
              goto LABEL_78;
            }
            if ( v17 >= v6 && v22 >= v17 - v6 )
            {
              v10 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v24) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v24,
                  8,
                  37,
                  (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
              goto LABEL_78;
            }
            if ( v41 )
            {
              v10 = -1073741668;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v24) = 2;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1368),
                  v24,
                  8,
                  38,
                  (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
              }
              LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
              RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
              goto LABEL_78;
            }
            if ( *(_BYTE *)(a1 + 1364) && v9[4] == 1 && !v9[6] )
            {
              ++v6;
            }
            else
            {
              v25 = (__int64)&P[88 * v22];
              v10 = InitializeFunctionAssoc(a1, v25, v9[2], v9[3]);
              if ( v10 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v26) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 1368),
                    v26,
                    8,
                    39,
                    (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
                }
                LODWORD(Size) = 0;
                RecordStartFailData(a1, v10, 0, -1610612731, 1346978098, 0LL, Size);
                goto LABEL_78;
              }
              ++v22;
              *(_QWORD *)(v25 + 16) = v9;
              *(_BYTE *)(v25 + 4) = v22;
              v17 = v44;
            }
            v27 = v9[2];
            v21 = v9[3];
            v23 = v9[1];
            v38 = v9[2];
            v41 = v21;
          }
          else
          {
            v27 = v38;
          }
          if ( v23 == 4 )
          {
            v19 = v9;
            if ( !v9[3] )
            {
              if ( v21 )
              {
                if ( v9[2] != (_WORD)v27 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v27) = 2;
                    WPP_RECORDER_SF_(
                      *(_QWORD *)(a1 + 1368),
                      v27,
                      8,
                      40,
                      (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
                  }
                  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
                  RecordStartFailData(a1, v10, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
                  v10 = -1073741668;
                  goto LABEL_78;
                }
                LOWORD(v27) = v27 + 1;
                v38 = v27;
                v41 = v21 - 1;
              }
              else
              {
                v27 = v9[5];
                if ( (_BYTE)v27 == 13 || *(_BYTE *)(a1 + 1364) && (_BYTE)v27 == 1 && !v9[7] )
                {
                  ++v6;
                }
                else
                {
                  v28 = 1;
                  if ( v17 >= v6 && v22 >= v17 - v6 )
                  {
                    v10 = -1073741668;
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v27) = 2;
                      WPP_RECORDER_SF_(
                        *(_QWORD *)(a1 + 1368),
                        v27,
                        8,
                        41,
                        (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
                    }
                    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
                    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
                    goto LABEL_78;
                  }
                  if ( (_BYTE)v27 == 1 && v9[6] == 1 && !v9[7] )
                  {
                    v29 = *v9;
                    for ( i = &v9[v29]; (unsigned __int64)(i + 2) < v13; i += *i )
                    {
                      v31 = i[1];
                      if ( v31 == 11 || v31 == 4 && (unsigned __int64)(i + 9) < v13 && !i[3] )
                        break;
                    }
                    if ( (unsigned __int64)(i + 9) < v13 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
                    {
                      ++v6;
                      v28 = 2;
                      v9 = &i[*i - v29];
                    }
                  }
                  v32 = (__int64)&P[88 * v22];
                  v10 = InitializeFunctionAssoc(a1, v32, v19[2], v28);
                  if ( v10 < 0 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v27) = 2;
                      WPP_RECORDER_SF_(
                        *(_QWORD *)(a1 + 1368),
                        v27,
                        8,
                        42,
                        (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
                    }
                    LODWORD(Size) = 0;
                    RecordStartFailData(a1, v10, 0, -1610612731, 1346978099, 0LL, Size);
                    goto LABEL_78;
                  }
                  *(_BYTE *)(v32 + 4) = ++v22;
                }
              }
            }
          }
          v33 = *v40;
          if ( !(_BYTE)v33 )
            break;
          v9 += v33;
          if ( (unsigned __int64)v9 >= v13 )
            break;
          v17 = v44;
          v21 = v41;
        }
        if ( !v41 )
        {
          v17 = v44;
          v19 = P;
          goto LABEL_93;
        }
        v10 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v27) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v27,
            8,
            43,
            (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
      }
LABEL_78:
      *a3 = 0;
      *a2 = 0LL;
      CleanFunctionList(P);
    }
    else
    {
      *a3 = 0;
      *a2 = 0LL;
    }
    return (unsigned int)v10;
  }
  while ( 1 )
  {
    if ( v11[1] != 11 )
      goto LABEL_5;
    v15 = v11[3];
    if ( v15 > (unsigned __int8)v14 )
      break;
    ++v8;
    LOBYTE(v14) = v14 - v15;
    v7 = 1;
LABEL_5:
    v16 = *v11;
    if ( (_BYTE)v16 )
    {
      v11 += v16;
      if ( (unsigned __int64)v11 < v13 )
        continue;
    }
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Sizea = v14;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      v14,
      8,
      33,
      (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids,
      v15,
      Sizea);
  }
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
  RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Size);
LABEL_18:
  *a3 = 0;
  *a2 = 0LL;
  return 3221225628LL;
}

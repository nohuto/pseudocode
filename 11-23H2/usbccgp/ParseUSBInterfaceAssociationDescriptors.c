/*
 * XREFs of ParseUSBInterfaceAssociationDescriptors @ 0x1C0008BF0
 * Callers:
 *     CreateFunctionList @ 0x1C0027B78 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0009620 (WPP_RECORDER_SF_dd.c)
 *     InitializeFunctionAssoc @ 0x1C000B1B0 (InitializeFunctionAssoc.c)
 *     Feature_3903561019__private_IsEnabledDeviceUsage @ 0x1C000F780 (Feature_3903561019__private_IsEnabledDeviceUsage.c)
 *     RecordStartFailData @ 0x1C000FB18 (RecordStartFailData.c)
 *     CleanFunctionList @ 0x1C0014560 (CleanFunctionList.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x1C0014DA0 (ValidateUSBInterfaceAssociationDescriptor.c)
 */

__int64 __fastcall ParseUSBInterfaceAssociationDescriptors(__int64 a1, _QWORD *a2, int *a3)
{
  unsigned __int8 *v3; // rbx
  int v4; // r15d
  unsigned __int8 v6; // si
  char v7; // r10
  char v8; // r13
  unsigned __int8 v10; // r8
  unsigned __int64 v11; // rbp
  int v12; // r14d
  unsigned __int8 *v13; // r9
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  unsigned __int8 v16; // r13
  int v17; // edx
  char *v18; // r8
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // r12
  int v22; // edx
  int v23; // edx
  void *v24; // rcx
  int v25; // edx
  char *v26; // rbp
  int v27; // edx
  unsigned __int8 v28; // al
  unsigned int v29; // r14d
  int v30; // edx
  __int64 v31; // rdx
  unsigned __int8 *i; // rcx
  unsigned __int8 v33; // al
  char *v34; // rbp
  __int64 v35; // rax
  int v36; // ecx
  int v37; // edx
  size_t Size; // [rsp+30h] [rbp-78h]
  char *P; // [rsp+40h] [rbp-68h]
  unsigned __int64 v40; // [rsp+48h] [rbp-60h]
  unsigned __int8 *v41; // [rsp+50h] [rbp-58h]
  unsigned __int8 *v42; // [rsp+58h] [rbp-50h]
  unsigned __int8 v43; // [rsp+B0h] [rbp+8h]
  _QWORD *v44; // [rsp+B8h] [rbp+10h]
  unsigned __int16 v46; // [rsp+C8h] [rbp+20h]

  v44 = a2;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v46 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v10 = v3[4];
  v11 = (unsigned __int64)&v3[*((unsigned __int16 *)v3 + 1)];
  v40 = v11;
  v12 = 0;
  v13 = v3;
  v14 = v10;
  if ( (unsigned __int64)v3 < v11 )
  {
    while ( 1 )
    {
      if ( v13[1] == 11 )
      {
        LODWORD(a2) = v13[3];
        if ( (unsigned __int8)a2 > v14 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1376),
              (_DWORD)a2,
              8,
              34,
              (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
              v13[3],
              v14);
          }
          LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
          RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014065, *(void **)(a1 + 48), Size);
          goto LABEL_18;
        }
        ++v8;
        v7 = 1;
        v14 -= (unsigned __int8)a2;
      }
      v15 = *v13;
      if ( (_BYTE)v15 )
      {
        v13 += v15;
        if ( (unsigned __int64)v13 < v11 )
          continue;
      }
      break;
    }
  }
  v16 = v14 + v8;
  if ( !v7 )
  {
    *a3 = 0;
    *v44 = 0LL;
    return (unsigned int)v12;
  }
  if ( v16 > v10 || !v16 || v14 > v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        8,
        35,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014066, *(void **)(a1 + 48), Size);
LABEL_18:
    *a3 = 0;
    *v44 = 0LL;
    return 3221225628LL;
  }
  P = (char *)ExAllocatePool2(64LL, 88LL * v16, 1130525525LL);
  v18 = P;
  if ( !P )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v17, 8, 36, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
    }
    LODWORD(Size) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, Size);
    *a3 = 0;
    *v44 = 0LL;
    return 3221225626LL;
  }
  v20 = 0;
  v21 = 0;
  v43 = 0;
  if ( (unsigned __int64)v3 >= v11 )
  {
LABEL_103:
    v36 = v16 - v6;
    v37 = v21;
    if ( v21 != v36 )
    {
      v12 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v37) = 2;
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1376),
          v37,
          8,
          47,
          (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
          v36,
          v21);
      }
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014073, *(void **)(a1 + 48), Size);
      goto LABEL_88;
    }
    if ( v16 > v6 )
      v4 = v16 - v6;
    *a3 = v4;
    *v44 = v18;
    return (unsigned int)v12;
  }
  while ( 1 )
  {
    v42 = v3;
    if ( v3[1] != 11 )
    {
      v25 = v46;
      goto LABEL_38;
    }
    if ( !(unsigned __int8)ValidateUSBInterfaceAssociationDescriptor(v3, a1, v18) )
    {
      v12 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v22, 8, 37, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014067, *(void **)(a1 + 48), Size);
      goto LABEL_88;
    }
    if ( (unsigned int)Feature_3903561019__private_IsEnabledDeviceUsage() )
    {
      if ( v6 > v16 || v21 >= v16 - v6 )
      {
        v12 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v23) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v23,
            8,
            38,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
        goto LABEL_27;
      }
    }
    else if ( v16 >= v6 && v21 >= v16 - v6 )
    {
      v12 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v23, 8, 39, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
LABEL_27:
      LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
      RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014068, *(void **)(a1 + 48), Size);
      v24 = P;
      *a3 = 0;
      *v44 = 0LL;
      goto LABEL_114;
    }
    if ( v43 )
      break;
    if ( !*(_BYTE *)(a1 + 1372) || v3[4] != 1 || v3[6] )
    {
      v26 = &P[88 * v21];
      v12 = InitializeFunctionAssoc(a1, v26, v3[2], v3[3]);
      if ( v12 >= 0 )
      {
        *((_QWORD *)v26 + 2) = v3;
        v26[4] = ++v21;
        v25 = v3[2];
        v20 = v3[3];
        v11 = v40;
        v46 = v3[2];
        v43 = v20;
        goto LABEL_38;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v27, 8, 41, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v12, 0, -1610612731, 1346978098, 0LL, Size);
LABEL_88:
      v24 = P;
      *a3 = 0;
      *v44 = 0LL;
      goto LABEL_114;
    }
    v25 = v3[2];
    ++v6;
    v20 = v3[3];
    v46 = v3[2];
    v43 = v20;
LABEL_38:
    if ( v3[1] != 4 )
      goto LABEL_73;
    v41 = v3;
    if ( v3[3] )
      goto LABEL_73;
    if ( v20 )
    {
      if ( v3[2] != (_WORD)v25 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v25) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v25,
            8,
            42,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, v12, 0, -1610612729, 1229014070, *(void **)(a1 + 48), Size);
        v12 = -1073741668;
        goto LABEL_88;
      }
      LOWORD(v25) = v25 + 1;
      v46 = v25;
      v43 = v20 - 1;
      goto LABEL_73;
    }
    v28 = v3[5];
    if ( v28 == 13 || *(_BYTE *)(a1 + 1372) && v28 == 1 && !v3[7] )
    {
      ++v6;
      goto LABEL_73;
    }
    v29 = 1;
    if ( (unsigned int)Feature_3903561019__private_IsEnabledDeviceUsage() )
    {
      if ( v6 > v16 || v21 >= v16 - v6 )
      {
        v12 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v30) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v30,
            8,
            43,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
LABEL_97:
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
        goto LABEL_88;
      }
    }
    else if ( v16 >= v6 && v21 >= v16 - v6 )
    {
      v12 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v30) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v30, 8, 44, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014071, *(void **)(a1 + 48), Size);
        goto LABEL_88;
      }
      goto LABEL_97;
    }
    if ( v3[5] == 1 && v3[6] == 1 && !v3[7] )
    {
      v31 = *v3;
      for ( i = &v3[v31]; (unsigned __int64)(i + 2) < v11; i += *i )
      {
        v33 = i[1];
        if ( v33 == 11 || v33 == 4 && (unsigned __int64)(i + 9) < v11 && !i[3] )
          break;
      }
      if ( (unsigned __int64)(i + 9) < v11 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
      {
        ++v6;
        v29 = 2;
        v3 = &i[*i - v31];
      }
    }
    v34 = &P[88 * v21];
    v12 = InitializeFunctionAssoc(a1, v34, v41[2], v29);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v25) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v25, 8, 45, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v12, 0, -1610612731, 1346978099, 0LL, Size);
      goto LABEL_88;
    }
    v34[4] = ++v21;
LABEL_73:
    v35 = *v42;
    if ( !(_BYTE)v35 || (v11 = v40, v3 += v35, (unsigned __int64)v3 >= v40) )
    {
      if ( v43 )
      {
        v12 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v25) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1376),
            v25,
            8,
            46,
            (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
        }
        LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
        RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014072, *(void **)(a1 + 48), Size);
        goto LABEL_88;
      }
      v18 = P;
      goto LABEL_103;
    }
    v20 = v43;
  }
  v12 = -1073741668;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v23, 8, 40, (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
  }
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
  RecordStartFailData(a1, -1073741668, 0, -1610612729, 1229014069, *(void **)(a1 + 48), Size);
  v24 = P;
  *a3 = 0;
  *v44 = 0LL;
LABEL_114:
  CleanFunctionList(v24);
  return (unsigned int)v12;
}

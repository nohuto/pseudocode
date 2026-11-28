/*
 * XREFs of HidpRestrictAccess @ 0x1C000E230
 * Callers:
 *     HidpPdoSetProperties @ 0x1C00339B4 (HidpPdoSetProperties.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C000B310 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E550 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     HidpGetFilterDriverTypes @ 0x1C0013D84 (HidpGetFilterDriverTypes.c)
 *     HidpGetFunctionDriverType @ 0x1C001410C (HidpGetFunctionDriverType.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018A60 (WPP_RECORDER_SF_qdqL.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001BDB8 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpRestrictAccess(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rdx
  int FunctionDriverType; // edi
  char v5; // r13
  int v6; // r12d
  char *HidclassCollection; // rax
  __int64 v8; // r11
  char *v9; // rsi
  unsigned int v10; // r10d
  _WORD *v11; // rbp
  unsigned int v12; // r9d
  unsigned int v13; // edx
  unsigned __int64 v14; // rdx
  char v15; // al
  int v16; // eax
  int v17; // edx
  _OWORD v19[4]; // [rsp+50h] [rbp-48h] BYREF
  int v20; // [rsp+A0h] [rbp+8h] BYREF
  char *v21; // [rsp+A8h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 8);
  FunctionDriverType = 0;
  v5 = 0;
  v20 = 0;
  v6 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, v3);
  v8 = *(_QWORD *)(v1 + 192);
  v9 = HidclassCollection;
  v10 = *(_DWORD *)(a1 + 8);
  v11 = 0LL;
  v21 = HidclassCollection;
  if ( !v8 )
    goto LABEL_7;
  v12 = *(_DWORD *)(v1 + 200);
  v13 = 0;
  if ( !v12 )
    goto LABEL_7;
  while ( *(unsigned __int8 *)(v8 + 40LL * v13 + 4) != v10 )
  {
    if ( ++v13 >= v12 )
      goto LABEL_7;
  }
  v11 = (_WORD *)(v8 + 40LL * v13);
  if ( !v11 )
LABEL_7:
    TraceLoggingGetCollectionDescFailed(v1 + 32, v10);
  if ( v9 && v11 )
  {
    v14 = 0x1C0000000uLL;
    switch ( *v11 )
    {
      case 0:
      case 7:
      case 0xB:
      case 0xC:
      case 0xD:
      case 0x20:
      case 0x8C:
      case 0x8D:
      case 0x8E:
LABEL_13:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 4;
          WPP_RECORDER_SF_qdq(
            *(_QWORD *)(v1 + 704),
            v14,
            2,
            11,
            (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48));
        }
        if ( v5 )
          goto LABEL_16;
        return (unsigned int)FunctionDriverType;
      case 1:
        switch ( v11[1] )
        {
          case 2:
          case 6:
          case 7:
          case 0x80:
            goto LABEL_13;
          case 4:
          case 5:
            v5 = 1;
            goto LABEL_13;
          default:
            goto LABEL_20;
        }
      default:
LABEL_20:
        FunctionDriverType = HidpGetFunctionDriverType(a1, &v20);
        if ( FunctionDriverType < 0 )
          return (unsigned int)FunctionDriverType;
        if ( !*(_DWORD *)(a1 + 344) )
        {
          FunctionDriverType = HidpGetFilterDriverTypes(a1, &v20);
          if ( FunctionDriverType < 0 )
            return (unsigned int)FunctionDriverType;
        }
        v6 = v20;
        if ( v20 )
          v15 = -1;
        else
LABEL_16:
          v15 = 0;
        LOBYTE(v20) = v15;
        v19[0] = *((_OWORD *)v21 + 16);
        v16 = IoSetDeviceInterfacePropertyData(v19, &DEVPKEY_DeviceInterface_Restricted, 0LL, 0LL, 17, 1, &v20);
        FunctionDriverType = v16;
        if ( v16 >= 0 )
        {
          if ( v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 4;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v1 + 704),
              v17,
              2,
              13,
              (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              *(_DWORD *)(a1 + 8),
              *(_QWORD *)(a1 + 48),
              v6);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v1 + 704),
            2,
            2,
            12,
            (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(a1 + 48),
            v16);
        }
        break;
    }
  }
  else
  {
    FunctionDriverType = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 704),
        2,
        2,
        10,
        (__int64)&WPP_b44b9c582a6d3a011072db7b2d15a10e_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        130);
  }
  return (unsigned int)FunctionDriverType;
}

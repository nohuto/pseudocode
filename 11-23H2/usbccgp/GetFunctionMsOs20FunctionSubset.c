/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x1C002CA54
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E680 (GetFunctionMsOs20VendorRevision.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002C968 (GetFunctionMsOs20CompatibleIDs.c)
 *     InstallMsOs20RegistryValues @ 0x1C002CD74 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0009620 (WPP_RECORDER_SF_dd.c)
 *     Feature_2386273595__private_IsEnabledDeviceUsage @ 0x1C000DB78 (Feature_2386273595__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C0012E6C (GetNextMsOs20Descriptor.c)
 */

char *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  char *v12; // rsi
  char v13; // bl
  int v14; // edx
  int v15; // r9d
  unsigned __int64 v16; // r12
  int v17; // edx
  int IsEnabledDeviceUsage; // eax
  char *v19; // rbx
  __int64 v20; // rax
  char *v21; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 368) )
  {
    if ( !(unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
      return *(char **)(a1 + 368);
    v3 = *(_QWORD *)(a1 + 232);
    v4 = *(_QWORD *)(a1 + 368);
    v5 = *(_QWORD *)(v3 + 1128);
    if ( v4 >= v5 )
    {
      v2 = v5 + *(unsigned int *)(v3 + 1136);
      if ( v4 + 8 <= v2 )
      {
        v6 = *(unsigned __int16 *)(v4 + 6);
        if ( (unsigned __int16)v6 >= 8u && v4 + v6 <= v2 )
          return *(char **)(a1 + 368);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v2, 8, 79, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids);
    }
    *(_QWORD *)(a1 + 368) = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL);
    if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
    {
      v10 = *(unsigned int *)(*(_QWORD *)(a1 + 232) + 1136LL);
      if ( *(unsigned __int16 *)(v8 + 8) != (_DWORD)v10
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 392),
          3u,
          8u,
          0x50u,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(unsigned __int16 *)(v8 + 8),
          *(_DWORD *)(*(_QWORD *)(a1 + 232) + 1136LL));
      }
      v9 = v8 + v10;
    }
    else
    {
      v9 = v8 + *(unsigned __int16 *)(v8 + 8);
    }
    v11 = *(_QWORD *)(a1 + 232);
    v12 = *(char **)(v11 + 1128);
    v13 = *(_BYTE *)(v11 + 64);
    v21 = v12;
    while ( 1 )
    {
      if ( *((_WORD *)v12 + 1) == 1 )
      {
        if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() && (unsigned __int64)(v12 + 8) > v9 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v15 = 81;
          goto LABEL_56;
        }
        if ( v12[4] == v13 )
          break;
      }
      if ( !GetNextMsOs20Descriptor(v9, &v21) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v15 = 84;
        goto LABEL_56;
      }
      v12 = v21;
      if ( !v21 )
        goto LABEL_37;
    }
    v16 = (unsigned __int64)&v12[*((unsigned __int16 *)v12 + 3)];
    if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() && v16 > v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 3;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v17, 8, 82, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids);
      }
      v16 = v9;
    }
    v9 = v16;
    IsEnabledDeviceUsage = Feature_2386273595__private_IsEnabledDeviceUsage();
    v19 = &v12[*(unsigned __int16 *)v12];
    if ( !IsEnabledDeviceUsage || (unsigned __int64)(v19 + 4) <= v16 )
    {
      v21 = &v12[*(unsigned __int16 *)v12];
      if ( v19 )
        goto LABEL_38;
LABEL_37:
      v19 = *(char **)(*(_QWORD *)(a1 + 232) + 1128LL);
      v21 = v19;
      while ( 1 )
      {
LABEL_38:
        if ( *((_WORD *)v19 + 1) == 2 )
        {
          if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
          {
            if ( (unsigned __int64)(v19 + 8) > v9 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return 0LL;
              v15 = 85;
              goto LABEL_56;
            }
            v20 = *((unsigned __int16 *)v19 + 3);
            if ( (unsigned __int16)v20 < 8u || (unsigned __int64)&v19[v20] > v9 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return 0LL;
              v15 = 86;
              goto LABEL_56;
            }
          }
          if ( (unsigned __int8)v19[4] == *(_DWORD *)(a1 + 8) )
          {
            *(_QWORD *)(a1 + 368) = v19;
            return v19;
          }
        }
        if ( !GetNextMsOs20Descriptor(v9, &v21) )
          break;
        v19 = v21;
        if ( !v21 )
          return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v15 = 87;
      goto LABEL_56;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 0LL;
    v15 = 83;
LABEL_56:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v14, 8, v15, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids);
  }
  return 0LL;
}

/*
 * XREFs of GetNextMsOs20Descriptor @ 0x1C0012E6C
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E680 (GetFunctionMsOs20VendorRevision.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002C968 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002CA54 (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002CD74 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0009620 (WPP_RECORDER_SF_dd.c)
 *     Feature_2386273595__private_IsEnabledDeviceUsage @ 0x1C000DB78 (Feature_2386273595__private_IsEnabledDeviceUsage.c)
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, char **a2)
{
  _WORD *v2; // rbx
  __int16 v5; // ax
  __int16 v6; // cx
  char v7; // si
  int v8; // edx
  unsigned __int16 v9; // r9
  char *v10; // rdx
  int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]

  v2 = *a2;
  v5 = *(_WORD *)*a2;
  if ( v5 )
  {
    v6 = v2[1];
    v7 = 1;
    if ( v6 == 2 )
    {
      if ( v5 == 8 && v2[3] )
      {
        if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
        {
          v8 = (unsigned __int16)v2[3];
          if ( (unsigned __int16)v8 < 0xCu )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v9 = 69;
LABEL_9:
              v13 = 12;
              v12 = v8;
LABEL_22:
              WPP_RECORDER_SF_dd(
                (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                3u,
                8u,
                v9,
                (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
                v12,
                v13);
              goto LABEL_23;
            }
            goto LABEL_23;
          }
        }
LABEL_17:
        v10 = (char *)v2 + (unsigned __int16)v2[3];
        goto LABEL_27;
      }
    }
    else
    {
      if ( v6 != 1 )
      {
        if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() && *(_WORD *)*a2 < 4u )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = 4;
            v9 = 71;
            v12 = *(unsigned __int16 *)*a2;
            goto LABEL_22;
          }
          goto LABEL_23;
        }
        v10 = &(*a2)[*(unsigned __int16 *)*a2];
LABEL_27:
        if ( v10 == (char *)a1 )
          goto LABEL_24;
        if ( (unsigned __int64)v10 <= a1 && (unsigned __int64)(v10 + 4) <= a1 )
        {
          *a2 = v10;
          return v7;
        }
        goto LABEL_23;
      }
      if ( v5 == 8 && v2[3] )
      {
        if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() )
        {
          v8 = (unsigned __int16)v2[3];
          if ( (unsigned __int16)v8 < 0xCu )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v9 = 70;
              goto LABEL_9;
            }
LABEL_23:
            v7 = 0;
LABEL_24:
            *a2 = 0LL;
            return v7;
          }
        }
        goto LABEL_17;
      }
    }
  }
  *a2 = 0LL;
  return 0;
}

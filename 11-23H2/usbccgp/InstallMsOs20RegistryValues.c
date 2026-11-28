/*
 * XREFs of InstallMsOs20RegistryValues @ 0x1C002CD74
 * Callers:
 *     InstallExtPropDesc @ 0x1C0028240 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     Feature_2386273595__private_IsEnabledDeviceUsage @ 0x1C000DB78 (Feature_2386273595__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C0012E6C (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002CA54 (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x1C002D80C (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  char *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v3; // rdi
  char *v4; // rbx
  int IsEnabledDeviceUsage; // eax
  __int64 v6; // rdx
  int v7; // r9d
  int v8; // edx
  int v9; // ebx
  char *v11; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = GetFunctionMsOs20FunctionSubset(a1);
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v3 = (unsigned __int64)&FunctionMsOs20FunctionSubset[*((unsigned __int16 *)FunctionMsOs20FunctionSubset + 3)];
  v4 = &FunctionMsOs20FunctionSubset[*(unsigned __int16 *)FunctionMsOs20FunctionSubset];
  v11 = v4;
  while ( 1 )
  {
    if ( *((_WORD *)v4 + 1) == 4 )
    {
      IsEnabledDeviceUsage = Feature_2386273595__private_IsEnabledDeviceUsage();
      v6 = *((unsigned __int16 *)v4 + 3);
      if ( IsEnabledDeviceUsage )
      {
        if ( (unsigned __int64)&v4[v6 + 10] > v3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v7 = 72;
          goto LABEL_15;
        }
        if ( (unsigned __int64)&v4[v6 + 10 + *(unsigned __int16 *)&v4[v6 + 8]] > v3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return 0LL;
          v7 = 73;
LABEL_15:
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v6, 8, v7, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids);
          return 0LL;
        }
      }
      v9 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), *((unsigned __int16 *)v4 + 2));
      if ( v9 < 0 )
        break;
    }
    if ( !GetNextMsOs20Descriptor(v3, &v11) )
      return 3221225473LL;
    v4 = v11;
    if ( !v11 )
      return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v8, 8, 74, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids, v9);
  }
  return (unsigned int)v9;
}

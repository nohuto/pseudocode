/*
 * XREFs of GetFunctionMsOs20CompatibleIDs @ 0x1C002C968
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     GetFunctionMSOSCompatibleIDs @ 0x1C002C8E4 (GetFunctionMSOSCompatibleIDs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     Feature_2386273595__private_IsEnabledDeviceUsage @ 0x1C000DB78 (Feature_2386273595__private_IsEnabledDeviceUsage.c)
 *     GetNextMsOs20Descriptor @ 0x1C0012E6C (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002CA54 (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20CompatibleIDs(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  bool v9; // zf
  char *v10; // rbx
  int v11; // edx
  int v12; // r9d
  char *i; // [rsp+68h] [rbp+20h] BYREF

  FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
  if ( !FunctionMsOs20FunctionSubset )
    return 0;
  v7 = *FunctionMsOs20FunctionSubset;
  v8 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v9 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v7) == 0LL;
  v10 = (char *)FunctionMsOs20FunctionSubset + v7;
  for ( i = v10; ; v9 = i == 0LL )
  {
    if ( v9 )
      return 0;
    if ( *((_WORD *)v10 + 1) == 3 )
      break;
    if ( !GetNextMsOs20Descriptor(v8, &i) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0;
      v12 = 76;
      goto LABEL_9;
    }
    v10 = i;
  }
  if ( (unsigned int)Feature_2386273595__private_IsEnabledDeviceUsage() && (unsigned __int64)(v10 + 20) > v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 75;
LABEL_9:
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v11, 8, v12, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids);
      return 0;
    }
    return 0;
  }
  *a2 = v10 + 4;
  *a3 = v10 + 12;
  return 1;
}

/*
 * XREFs of GetFunctionMsOs20FunctionSubset @ 0x1C002B7F0
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000D6DC (GetFunctionMsOs20VendorRevision.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B728 (GetFunctionMsOs20CompatibleIDs.c)
 *     InstallMsOs20RegistryValues @ 0x1C002B924 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x1C0011F7C (GetNextMsOs20Descriptor.c)
 */

unsigned __int16 *__fastcall GetFunctionMsOs20FunctionSubset(__int64 a1)
{
  unsigned __int16 *result; // rax
  __int64 v3; // rax
  unsigned __int16 *v4; // rsi
  char v5; // bp
  unsigned __int16 *v6; // rcx
  unsigned __int64 v7; // rdi
  int v8; // edx
  __int64 v9; // rax
  bool v10; // zf
  unsigned __int16 *v11; // rcx
  int v12; // r9d
  unsigned __int16 *v13; // [rsp+40h] [rbp+8h] BYREF

  result = *(unsigned __int16 **)(a1 + 368);
  if ( !result )
  {
    v3 = *(_QWORD *)(a1 + 232);
    v4 = *(unsigned __int16 **)(v3 + 1128);
    v5 = *(_BYTE *)(v3 + 64);
    v6 = v4;
    v13 = v4;
    v7 = (unsigned __int64)v4 + v4[4];
    while ( v6[1] != 1 || *((_BYTE *)v6 + 4) != v5 )
    {
      if ( !GetNextMsOs20Descriptor(v7, &v13) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v12 = 72;
        goto LABEL_20;
      }
      v6 = v13;
      if ( !v13 )
        goto LABEL_9;
    }
    v9 = *v6;
    v7 = (unsigned __int64)v6 + v6[3];
    v10 = (unsigned __int16 *)((char *)v6 + v9) == 0LL;
    v11 = (unsigned __int16 *)((char *)v6 + v9);
    v13 = v11;
    if ( v10 )
    {
LABEL_9:
      v11 = v4;
      v13 = v4;
      goto LABEL_10;
    }
    while ( 1 )
    {
LABEL_10:
      if ( v11[1] == 2 && *((unsigned __int8 *)v11 + 4) == *(_DWORD *)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 368) = v11;
        return v11;
      }
      if ( !GetNextMsOs20Descriptor(v7, &v13) )
        break;
      v11 = v13;
      if ( !v13 )
        return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 73;
LABEL_20:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v8, 8, v12, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids);
    }
    return 0LL;
  }
  return result;
}

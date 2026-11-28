/*
 * XREFs of InstallMsOs20RegistryValues @ 0x1C002B924
 * Callers:
 *     InstallExtPropDesc @ 0x1C0026EE0 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     GetNextMsOs20Descriptor @ 0x1C0011F7C (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B7F0 (GetFunctionMsOs20FunctionSubset.c)
 *     SetPdoRegistryParameter @ 0x1C002C308 (SetPdoRegistryParameter.c)
 */

__int64 __fastcall InstallMsOs20RegistryValues(__int64 a1)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  unsigned __int64 v3; // rbx
  unsigned __int16 *v4; // rdx
  int v5; // edx
  int v6; // edi
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF

  FunctionMsOs20FunctionSubset = GetFunctionMsOs20FunctionSubset(a1);
  if ( !FunctionMsOs20FunctionSubset )
    return 0LL;
  v3 = (unsigned __int64)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
  v4 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + *FunctionMsOs20FunctionSubset);
  v8 = v4;
  while ( 1 )
  {
    if ( v4[1] == 4 )
    {
      v6 = SetPdoRegistryParameter(*(PDEVICE_OBJECT *)(a1 + 224), v4[2]);
      if ( v6 < 0 )
        break;
    }
    if ( !GetNextMsOs20Descriptor(v3, &v8) )
      return 3221225473LL;
    v4 = v8;
    if ( !v8 )
      return 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v5, 8, 69, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids, v6);
  }
  return (unsigned int)v6;
}

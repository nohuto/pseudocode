/*
 * XREFs of GetFunctionMsOs20VendorRevision @ 0x1C000D6DC
 * Callers:
 *     InstallExtPropDesc @ 0x1C0026EE0 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     GetNextMsOs20Descriptor @ 0x1C0011F7C (GetNextMsOs20Descriptor.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002B7F0 (GetFunctionMsOs20FunctionSubset.c)
 */

char __fastcall GetFunctionMsOs20VendorRevision(__int64 a1, _WORD *a2)
{
  unsigned __int16 *FunctionMsOs20FunctionSubset; // rax
  __int64 v5; // rcx
  char *v6; // rdi
  bool v7; // zf
  char *v8; // rax
  int v9; // edx
  char *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL) )
  {
    FunctionMsOs20FunctionSubset = (unsigned __int16 *)GetFunctionMsOs20FunctionSubset();
    if ( FunctionMsOs20FunctionSubset )
    {
      v5 = *FunctionMsOs20FunctionSubset;
      v6 = (char *)FunctionMsOs20FunctionSubset + FunctionMsOs20FunctionSubset[3];
      v7 = (unsigned __int16 *)((char *)FunctionMsOs20FunctionSubset + v5) == 0LL;
      v8 = (char *)FunctionMsOs20FunctionSubset + v5;
      v11 = v8;
      if ( !v7 )
      {
        while ( 1 )
        {
          if ( *((_WORD *)v8 + 1) == 8 )
          {
            *a2 = *((_WORD *)v8 + 2);
            return 1;
          }
          if ( !(unsigned __int8)GetNextMsOs20Descriptor(v6, &v11) )
            break;
          v8 = v11;
          if ( !v11 )
            return 0;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v9, 8, 71, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids);
        }
      }
    }
  }
  return 0;
}

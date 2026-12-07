/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // edi
  PVOID Pool2; // rax
  __int64 v7; // rdx
  void *v8; // r14
  unsigned int v9; // ecx
  _WORD *v10; // rax
  int *DeviceExtension; // rax
  int v12; // eax
  _BYTE v13[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v14; // [rsp+48h] [rbp-11h] BYREF
  __int128 v15; // [rsp+58h] [rbp-1h]
  __int128 v16; // [rsp+68h] [rbp+Fh]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+80h] [rbp+27h]

  v13[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 9u, 3, v13);
  if ( IsDsmFunctionSupported < 0 )
  {
    return (unsigned int)IsDsmFunctionSupported;
  }
  if ( !v13[0] )
  {
    return (unsigned int)-1073741637;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v8 = Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v7, 9, 3);
    v17 = 0LL;
    v18 = 0;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v8, 0x40u, &v14, 0x3Cu);
    if ( IsDsmFunctionSupported >= 0 )
    {
      v9 = 0;
      v10 = (_WORD *)&v14 + 6;
      while ( !*v10 )
      {
        ++v9;
        v10 += 4;
        if ( v9 >= 5 )
        {
          if ( (unsigned int)v15 <= *a2 )
          {
            *a2 = v15;
          }
          if ( DWORD2(v15) <= a2[1] )
          {
            a2[1] = DWORD2(v15);
          }
          if ( (unsigned int)v16 <= a2[2] )
          {
            a2[2] = v16;
          }
          if ( DWORD2(v16) <= a2[3] )
          {
            a2[3] = DWORD2(v16);
          }
          if ( (unsigned int)v17 <= a2[4] )
          {
            a2[4] = v17;
          }
          goto LABEL_30;
        }
      }
      DeviceExtension = (int *)a1->DeviceExtension;
      if ( DeviceExtension )
      {
        v12 = *DeviceExtension;
        if ( v12 == 1114202960 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_(
              *((PVOID *)a1->DeviceExtension + 108),
              3u,
              4u,
              0x15u,
              (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids);
          }
        }
        else if ( v12 == 1147757392
               && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
            3u,
            4u,
            0x16u,
            (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
            *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
            (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5);
        }
      }
    }
LABEL_30:
    ExFreePoolWithTag(v8, 'BicP');
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}

/*
 * XREFs of PciEvaluateDsmMethodForLtr
 * Callers:
 *     ExpressInitializeLtrValue
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // ebx
  PVOID Pool2; // rax
  __int64 v6; // rdx
  void *v7; // rsi
  unsigned int v9; // edx
  _WORD *v10; // rax
  int *DeviceExtension; // rax
  int v12; // eax
  _BYTE v13[8]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+70h] [rbp-10h]

  *a2 = 0;
  v13[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 6u, 2, v13);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( v13[0] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      PciPrepareInputParametersForDsmMethod((__int64)Pool2, v6, 6, 2);
      v16 = 0LL;
      v17 = 0;
      v14 = 0LL;
      v15 = 0LL;
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v7, 0x40u, &v14, 0x2Cu);
      if ( IsDsmFunctionSupported >= 0 )
      {
        v9 = 0;
        v10 = (_WORD *)&v14 + 6;
        while ( !*v10 )
        {
          ++v9;
          v10 += 4;
          if ( v9 >= 4 )
          {
            *a2 = *a2 & 0xE000E000 | WORD4(v15) & 0x3FF | ((v15 & 7 | ((v17 & 0x3FF | ((unsigned __int8)(v16 & 7) << 10)) << 6)) << 10);
            goto LABEL_20;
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
              WPP_RECORDER_SF_d(
                *((PVOID *)a1->DeviceExtension + 108),
                3u,
                4u,
                0x10u,
                (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                *((unsigned __int16 *)&v14 + 4 * v9 + 6));
            }
          }
          else if ( v12 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_DDD(
              *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
              3u,
              4u,
              0x11u,
              (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
              *((unsigned __int16 *)&v14 + 4 * v9 + 6));
          }
        }
      }
LABEL_20:
      ExFreePoolWithTag(v7, 'BicP');
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}

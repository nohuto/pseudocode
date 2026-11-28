/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C007C42C
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C007825C (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDD @ 0x1C000B10C (WPP_RECORDER_SF_DDD_ea_1C000B10C.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     PciIsDsmFunctionSupported @ 0x1C00522C0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C007D59C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D640 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // ebx
  __int64 Pool2; // rax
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
      Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
      v7 = (void *)Pool2;
      if ( !Pool2 )
        return 3221225626LL;
      PciPrepareInputParametersForDsmMethod(Pool2, v6, 6LL);
      v16 = 0LL;
      v17 = 0;
      v14 = 0LL;
      v15 = 0LL;
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v7, 64LL, &v14, 44);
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
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_d(
                *((_QWORD *)a1->DeviceExtension + 108),
                3u,
                4u,
                0x10u,
                (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                *((unsigned __int16 *)&v14 + 4 * v9 + 6));
            }
          }
          else if ( v12 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_DDD(
              *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
              3u,
              4u,
              0x11u,
              (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
              *((unsigned __int16 *)&v14 + 4 * v9 + 6));
          }
        }
      }
LABEL_20:
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}

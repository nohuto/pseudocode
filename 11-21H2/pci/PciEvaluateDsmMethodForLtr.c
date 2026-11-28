/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C0055890
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C0053A20 (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C001AA8C (WPP_RECORDER_SF_D_ea_1C001AA8C.c)
 *     PciIsDsmFunctionSupported @ 0x1C004AB20 (PciIsDsmFunctionSupported.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00559F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0055AE8 (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // ebx
  __int64 Pool2; // rax
  __int64 v6; // rdx
  void *v7; // rsi
  unsigned int v8; // edx
  _WORD *v9; // rax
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
  if ( IsDsmFunctionSupported < 0 )
    return (unsigned int)IsDsmFunctionSupported;
  if ( !v13[0] )
    return (unsigned int)-1073741637;
  Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v7 = (void *)Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod(Pool2, v6, 6LL);
    v16 = 0LL;
    v17 = 0;
    v14 = 0LL;
    v15 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v7, 64LL, &v14, 44);
    if ( IsDsmFunctionSupported >= 0 )
    {
      v8 = 0;
      v9 = (_WORD *)&v14 + 6;
      while ( !*v9 )
      {
        ++v8;
        v9 += 4;
        if ( v8 >= 4 )
        {
          *a2 = *a2 & 0xE000E000 | WORD4(v15) & 0x3FF | ((v15 & 7 | ((v17 & 0x3FF | ((unsigned __int8)(v16 & 7) << 10)) << 6)) << 10);
          goto LABEL_9;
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
            WPP_RECORDER_SF_D(
              *((_QWORD *)a1->DeviceExtension + 108),
              3u,
              4u,
              0x10u,
              (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
              *((unsigned __int16 *)&v14 + 4 * v8 + 6));
          }
        }
        else if ( v12 == 1147757392
               && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_DDL(
            *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
            3u,
            4u,
            0x11u,
            (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
            *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
            (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
            *((unsigned __int16 *)&v14 + 4 * v8 + 6));
        }
      }
    }
LABEL_9:
    ExFreePoolWithTag(v7, 0x42696350u);
    return (unsigned int)IsDsmFunctionSupported;
  }
  return 3221225626LL;
}

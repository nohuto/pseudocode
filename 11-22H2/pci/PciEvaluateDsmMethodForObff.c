/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C007C684
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C00784B8 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDd @ 0x1C000A494 (WPP_RECORDER_SF_DDd.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     PciIsDsmFunctionSupported @ 0x1C00522C0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C007D59C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D640 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1, _OWORD *a2)
{
  void *v4; // rdi
  int IsDsmFunctionSupported; // ebx
  __int64 Pool2; // rax
  __int64 v7; // rdx
  int *DeviceExtension; // rax
  int v10; // eax
  _BYTE v11[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v12; // [rsp+48h] [rbp-11h] BYREF
  __int128 v13; // [rsp+58h] [rbp-1h]
  __int128 v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+78h] [rbp+1Fh]

  v11[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4u, 2, v11);
  if ( IsDsmFunctionSupported < 0 )
    goto LABEL_22;
  if ( v11[0] )
  {
    Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
    v4 = (void *)Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    PciPrepareInputParametersForDsmMethod(Pool2, v7, 4LL);
    v15 = 0;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v4, 64LL, &v12, 52);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v12) )
      {
        IsDsmFunctionSupported = -1073741585;
      }
      else if ( (_BYTE)v13 )
      {
        if ( WORD2(v13) == 2 )
        {
          if ( WORD3(v13) >= 0x18u )
          {
            if ( WORD5(v13) )
            {
              IsDsmFunctionSupported = -1073741581;
            }
            else if ( (_WORD)v14 == 1 )
            {
              if ( WORD1(v14) >= 0x10u )
              {
                IsDsmFunctionSupported = 0;
                *a2 = v14;
LABEL_33:
                ExFreePoolWithTag(v4, 0x42696350u);
                return (unsigned int)IsDsmFunctionSupported;
              }
              IsDsmFunctionSupported = -1073741579;
            }
            else
            {
              IsDsmFunctionSupported = -1073741580;
            }
          }
          else
          {
            IsDsmFunctionSupported = -1073741582;
          }
        }
        else
        {
          IsDsmFunctionSupported = -1073741583;
        }
      }
      else
      {
        IsDsmFunctionSupported = -1073741584;
      }
      goto LABEL_23;
    }
LABEL_22:
    if ( IsDsmFunctionSupported == -1073741808 )
      goto LABEL_32;
    goto LABEL_23;
  }
  IsDsmFunctionSupported = -1073741637;
LABEL_23:
  DeviceExtension = (int *)a1->DeviceExtension;
  if ( DeviceExtension )
  {
    v10 = *DeviceExtension;
    if ( v10 == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_d(
          *((_QWORD *)a1->DeviceExtension + 108),
          3u,
          4u,
          0x12u,
          (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
          IsDsmFunctionSupported);
      }
    }
    else if ( v10 == 1147757392
           && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DDd(
        *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
        3u,
        4u,
        0x13u,
        (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
        *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
        (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
        IsDsmFunctionSupported);
    }
  }
LABEL_32:
  if ( v4 )
    goto LABEL_33;
  return (unsigned int)IsDsmFunctionSupported;
}

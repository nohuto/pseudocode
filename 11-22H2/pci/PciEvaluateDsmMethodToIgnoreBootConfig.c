/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C005212C
 * Callers:
 *     PciScanBusCompletion @ 0x1C0051F1C (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000A494 (WPP_RECORDER_SF_DDd.c)
 *     _tlgCreate1Sz_char @ 0x1C000B228 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001D914 (WPP_RECORDER_SF_DDDD_ea_1C001D914.c)
 *     PciIsDsmFunctionSupported @ 0x1C00522C0 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C007D59C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C007D640 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2, _BYTE *a3)
{
  int IsDsmFunctionSupported; // ebx
  const CHAR *v8; // rdx
  unsigned __int64 v9; // r8
  __int64 Pool2; // rax
  __int64 v11; // rdx
  void *v12; // rsi
  int *DeviceExtension; // rax
  int v14; // eax
  int v15; // eax
  int *v16; // rax
  int v17; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-31h] BYREF
  __int128 v19; // [rsp+68h] [rbp-21h] BYREF
  int v20; // [rsp+78h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-9h] BYREF
  void *v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+98h] [rbp+Fh]
  int v24; // [rsp+9Ch] [rbp+13h]
  _BYTE v25[16]; // [rsp+A0h] [rbp+17h] BYREF

  *a2 = 0;
  *a3 = 0;
  v20 = 0;
  v19 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported < 0 )
    return (unsigned int)IsDsmFunctionSupported;
  if ( !*a3 )
  {
LABEL_4:
    if ( (unsigned int)dword_1C003E0D8 > 5
      && (qword_1C003E0E8 & 0x400000000000LL) != 0
      && (qword_1C003E0F0 & 0x400000000000LL) == qword_1C003E0F0 )
    {
      v8 = "Yes";
      if ( !*a2 )
        v8 = "No";
      tlgCreate1Sz_char((__int64)v25, v8);
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (unsigned __int64)EventInformation;
      EventDescriptor.Keyword = v9;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)EventInformation;
      v22 = &unk_1C0034FDF;
      UserData.Reserved = 2;
      v23 = 58;
      v24 = 1;
      EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
    }
    return (unsigned int)IsDsmFunctionSupported;
  }
  Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v12 = (void *)Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod(Pool2, v11, 5LL);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v12, 64LL, &v19, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v19) )
      {
        DeviceExtension = (int *)a1->DeviceExtension;
        if ( DeviceExtension )
        {
          v14 = *DeviceExtension;
          if ( v14 == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_DD(
                *((_QWORD *)a1->DeviceExtension + 108),
                3u,
                4u,
                0xCu,
                (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                WORD6(v19),
                v20);
            }
          }
          else if ( v14 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_DDDD(
              *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
              3u,
              4u,
              0xDu,
              (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
              WORD6(v19),
              v20);
          }
        }
      }
      else
      {
        v15 = v20;
        if ( v20 )
        {
          *a2 = 1;
          if ( v15 != 1 )
          {
            v16 = (int *)a1->DeviceExtension;
            if ( v16 )
            {
              v17 = *v16;
              if ( v17 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_d(
                    *((_QWORD *)a1->DeviceExtension + 108),
                    3u,
                    4u,
                    0xEu,
                    (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                    v20);
                }
              }
              else if ( v17 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDd(
                  *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
                  3u,
                  4u,
                  0xFu,
                  (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
                  *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
                  (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
                  v20);
              }
            }
          }
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    ExFreePoolWithTag(v12, 0x42696350u);
    if ( IsDsmFunctionSupported < 0 )
      return (unsigned int)IsDsmFunctionSupported;
    goto LABEL_4;
  }
  return 3221225626LL;
}

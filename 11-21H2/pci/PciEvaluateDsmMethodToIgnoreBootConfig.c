/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994
 * Callers:
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C000221C (_tlgCreate1Sz_char.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001D3A4 (WPP_RECORDER_SF_DDDD_ea_1C001D3A4.c)
 *     PciIsDsmFunctionSupported @ 0x1C004AB20 (PciIsDsmFunctionSupported.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00559F0 (PciSendIoctlForDsmEvaluation.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0055AE8 (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2, _BYTE *a3)
{
  int IsDsmFunctionSupported; // edi
  const CHAR *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 Pool2; // rax
  __int64 v12; // rdx
  void *v13; // rsi
  _DWORD *DeviceExtension; // rax
  int v15; // eax
  _DWORD *v16; // rax
  __int128 v17; // [rsp+50h] [rbp-19h] BYREF
  int v18; // [rsp+60h] [rbp-9h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp+1Fh] BYREF

  *a2 = 0;
  *a3 = 0;
  v18 = 0;
  v17 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported < 0 )
    return (unsigned int)IsDsmFunctionSupported;
  if ( !*a3 )
  {
LABEL_4:
    if ( (unsigned int)dword_1C003A0D8 > 5 && tlgKeywordOn() )
    {
      v8 = "Yes";
      if ( !*a2 )
        v8 = "No";
      tlgCreate1Sz_char((__int64)v20, v8);
      tlgWriteTransfer_EtwWriteTransfer((__int64)&v19, (unsigned __int8 *)dword_1C0030C7C, v9, v10, 3u, &v19);
    }
    return (unsigned int)IsDsmFunctionSupported;
  }
  Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v13 = (void *)Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod(Pool2, v12, 5LL);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v13, 64LL, &v17, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v17) )
      {
        DeviceExtension = a1->DeviceExtension;
        if ( DeviceExtension )
        {
          if ( *DeviceExtension == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              WPP_RECORDER_SF_DD(
                *((_QWORD *)a1->DeviceExtension + 108),
                3u,
                4u,
                0xCu,
                (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
                WORD6(v17),
                v18);
            }
          }
          else if ( *DeviceExtension == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_DDDD(
              *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
              3u,
              4u,
              0xDu,
              (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
              WORD6(v17),
              v18);
          }
        }
      }
      else
      {
        v15 = v18;
        if ( v18 )
        {
          *a2 = 1;
          if ( v15 != 1 )
          {
            v16 = a1->DeviceExtension;
            if ( v16 )
            {
              if ( *v16 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_d(
                    *((_QWORD *)a1->DeviceExtension + 108),
                    3u,
                    4u,
                    0xEu,
                    (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
                    v18);
                }
              }
              else if ( *v16 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                WPP_RECORDER_SF_DDL(
                  *(_QWORD *)(*((_QWORD *)a1->DeviceExtension + 18) + 864LL),
                  3u,
                  4u,
                  0xFu,
                  (__int64)&WPP_aa86a5b8019533a3e9de121af2c97ae9_Traceguids,
                  *((_DWORD *)a1->DeviceExtension + 8) & 0x1F,
                  (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 8) >> 5,
                  v18);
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
    ExFreePoolWithTag(v13, 0x42696350u);
    if ( IsDsmFunctionSupported < 0 )
      return (unsigned int)IsDsmFunctionSupported;
    goto LABEL_4;
  }
  return 3221225626LL;
}

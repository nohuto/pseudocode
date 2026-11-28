/*
 * XREFs of USBPORT_UserGetBandwidthInformation @ 0x1C003E628
 * Callers:
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C002CF8C (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003E184 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     MPx_QueryEpBandwidthData @ 0x1C002726C (MPx_QueryEpBandwidthData.c)
 *     USBPORT_GetDeviceCount @ 0x1C003A844 (USBPORT_GetDeviceCount.c)
 */

void __fastcall USBPORT_UserGetBandwidthInformation(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ecx
  ULONG_PTR i; // rdi
  int v12; // eax
  int EpBandwidthData; // edx
  __int64 v14; // rcx
  unsigned __int8 v15; // al
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  KIRQL v21[8]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v22[6]; // [rsp+28h] [rbp-50h]

  v3 = *(_QWORD *)(a1 + 64);
  v22[0] = 256;
  v22[1] = 128;
  v22[2] = 64;
  v7 = *(_DWORD *)v3;
  v22[3] = 32;
  v22[4] = 16;
  v22[5] = 8;
  v21[0] = 0;
  USBPORT_AssertSig(v3, v7, 0x4F444648u);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 1767326311;
  }
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  *(_DWORD *)a3 = USBPORT_GetDeviceCount(a1);
  v10 = *(_DWORD *)(v3 + 1160);
  *(_DWORD *)(a3 + 4) = v10;
  *(_DWORD *)(a3 + 8) = 32 * *(_DWORD *)(v3 + 1160);
  if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
  {
    *(_DWORD *)(a3 + 12) = 32 * (v10 / 5);
    USBPORT_AcquireEpListLock(a1, v21);
    for ( i = *(_QWORD *)(v3 + 4592); i != v3 + 4592; i = *(_QWORD *)i )
    {
      USBPORT_AssertSig(i, *(_DWORD *)(i + 16), 0x50456368u);
      if ( i != 235802126 && (*(_DWORD *)(i + 32) & 2) == 0 )
      {
        v12 = *(_DWORD *)(i + 444);
        if ( !v12 || v12 == 3 )
        {
          EpBandwidthData = MPx_QueryEpBandwidthData((_QWORD *)v3, i);
          v14 = 0LL;
          v15 = *(_BYTE *)(i + 430);
          v16 = 8 * EpBandwidthData;
          if ( (v15 & 1) != 0 )
            goto LABEL_12;
          do
          {
            v14 = (unsigned int)(v14 + 1);
            v15 >>= 1;
          }
          while ( (v15 & 1) == 0 );
          if ( (unsigned int)v14 < 6 )
LABEL_12:
            v16 *= v22[v14];
          if ( *(_DWORD *)(i + 444) )
          {
            if ( (_DWORD)v14 )
            {
              v17 = v14 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    v20 = v19 - 1;
                    if ( v20 )
                    {
                      if ( v20 == 1 )
                        *(_DWORD *)(a3 + 40) += v16;
                    }
                    else
                    {
                      *(_DWORD *)(a3 + 36) += v16;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a3 + 32) += v16;
                  }
                }
                else
                {
                  *(_DWORD *)(a3 + 28) += v16;
                }
              }
              else
              {
                *(_DWORD *)(a3 + 24) += v16;
              }
            }
            else
            {
              *(_DWORD *)(a3 + 20) += v16;
            }
          }
          else
          {
            *(_DWORD *)(a3 + 16) += v16;
          }
        }
      }
    }
    USBPORT_ReleaseEpListLock(a1, v21[0]);
  }
  else
  {
    *(_DWORD *)(a3 + 12) = 32 * (v10 / 0xA);
    *(_DWORD *)(a3 + 16) = 32 * *(_DWORD *)(v3 + 1128);
    *(_DWORD *)(a3 + 20) = 32 * *(_DWORD *)(v3 + 1136);
    *(_DWORD *)(a3 + 24) = 16 * *(_DWORD *)(v3 + 1140);
    *(_DWORD *)(a3 + 28) = 8 * *(_DWORD *)(v3 + 1144);
    *(_DWORD *)(a3 + 32) = 4 * *(_DWORD *)(v3 + 1148);
    *(_DWORD *)(a3 + 36) = 2 * *(_DWORD *)(v3 + 1152);
    *(_DWORD *)(a3 + 40) = *(_DWORD *)(v3 + 1156);
  }
  *(_DWORD *)(a2 + 12) = 60;
}

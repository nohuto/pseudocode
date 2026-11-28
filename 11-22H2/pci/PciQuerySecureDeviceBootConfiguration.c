/*
 * XREFs of PciQuerySecureDeviceBootConfiguration @ 0x1C006D8D8
 * Callers:
 *     PciScanBusCompletion @ 0x1C0051F1C (PciScanBusCompletion.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001D914 (WPP_RECORDER_SF_DDDD_ea_1C001D914.c)
 *     WPP_RECORDER_SF_DDDddii @ 0x1C001F1CC (WPP_RECORDER_SF_DDDddii.c)
 */

__int64 __fastcall PciQuerySecureDeviceBootConfiguration(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  char v6; // r15
  unsigned int v7; // ebp
  __int64 v8; // rdi
  _BYTE *v9; // r14
  int v10; // [rsp+20h] [rbp-F8h]
  __int64 v11; // [rsp+28h] [rbp-F0h]
  ULONGLONG Start[2]; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v13[128]; // [rsp+70h] [rbp-A8h] BYREF

  Start[0] = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x10000000000000uLL);
  memset(v13, 0, 0x78uLL);
  LOBYTE(v2) = *(_BYTE *)(a1 + 28);
  LOBYTE(v3) = *(_BYTE *)(a1 + 32) & 0x1F;
  v4 = *(_DWORD *)(a1 + 32) >> 5;
  LOBYTE(v4) = v4 & 7;
  result = VslGetSecurePciDeviceBootConfiguration(
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL),
             v2,
             v3,
             v4,
             6,
             v13);
  if ( (int)result >= 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = a1 + 224;
    v9 = &v13[-a1];
    do
    {
      if ( *(_BYTE *)v8 )
      {
        RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v8, Start);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_DDDddii(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 3u, Start[0], 0x38u, v10);
        }
      }
      result = *(unsigned int *)&v9[v8 - 208];
      *(_OWORD *)v8 = *(_OWORD *)&v9[v8 - 224];
      *(_DWORD *)(v8 + 16) = result;
      if ( *(_BYTE *)v8 )
      {
        result = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v8, Start);
        if ( result )
        {
          if ( Start[0] )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              result = WPP_RECORDER_SF_DDDddii(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4u, Start[0], 0x39u, v10);
            }
            v6 = 1;
          }
        }
      }
      ++v7;
      v8 += 20LL;
    }
    while ( v7 < 6 );
    if ( v6 )
    {
      result = 0x400000000000LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400000000000uLL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(v11) = *(_DWORD *)(a1 + 28);
    return WPP_RECORDER_SF_DDDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
             3u,
             2u,
             0x37u,
             (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
             v11,
             *(_DWORD *)(a1 + 32) & 0x1F,
             (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
             result);
  }
  return result;
}

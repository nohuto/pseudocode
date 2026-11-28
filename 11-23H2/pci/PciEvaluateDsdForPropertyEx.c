/*
 * XREFs of PciEvaluateDsdForPropertyEx @ 0x1C004C784
 * Callers:
 *     PciGetDmaProperties @ 0x1C005A04C (PciGetDmaProperties.c)
 *     PciGetUsb4HostRouterDsdInfo @ 0x1C007D114 (PciGetUsb4HostRouterDsdInfo.c)
 * Callees:
 *     WPP_RECORDER_SF_ssd @ 0x1C0004DBC (WPP_RECORDER_SF_ssd.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     WPP_RECORDER_SF_ssddd @ 0x1C002E854 (WPP_RECORDER_SF_ssddd.c)
 *     PciSendIoctl @ 0x1C004C8FC (PciSendIoctl.c)
 */

__int64 __fastcall PciEvaluateDsdForPropertyEx(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int128 *a3,
        const char *a4,
        void *Src,
        size_t Size,
        _WORD *a7,
        unsigned int *a8,
        void *a9)
{
  unsigned int v13; // eax
  ULONG v14; // edi
  int *Pool2; // rbx
  __int128 v16; // xmm0
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r9
  int v22; // eax
  unsigned int v23; // eax
  size_t v24; // r8
  int v25; // [rsp+20h] [rbp-148h]
  _DWORD P[48]; // [rsp+60h] [rbp-108h] BYREF

  memset(P, 0, sizeof(P));
  if ( !a8 || (v13 = *a8, *a8 <= 4) )
  {
    v14 = 20;
    goto LABEL_4;
  }
  v14 = v13 + 16;
  if ( v13 <= 8 )
  {
LABEL_4:
    Pool2 = P;
    goto LABEL_5;
  }
  Pool2 = (int *)ExAllocatePool2(256LL, v14, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
LABEL_5:
  v16 = *a3;
  P[8] = 1214866753;
  *(_OWORD *)&P[9] = v16;
  P[13] = Size;
  memmove(&P[14], Src, (unsigned int)Size);
  v18 = PciSendIoctl(DeviceObject, 0x32C038u, &P[8], 0x9Bu, Pool2, v14);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_ssd(a2, v17, v19, v20, v25, a4, (const char *)Src);
  }
  if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147483643 )
    goto LABEL_10;
  v22 = *Pool2;
  if ( v18 == -2147483643 )
  {
    if ( v22 == 1114596673 )
    {
      if ( a8 )
      {
        v18 = -1073741789;
        *a8 = Pool2[1] - 16;
      }
      goto LABEL_10;
    }
LABEL_27:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_ssddd(a2, 2147483653LL, v19, v20, v25, a4, (const char *)Src);
    }
    v18 = -1073741823;
    goto LABEL_10;
  }
  if ( v22 != 1114596673 || Pool2[2] != 1 || a7 && *((_WORD *)Pool2 + 6) != *a7 )
    goto LABEL_27;
  v23 = *((unsigned __int16 *)Pool2 + 7);
  if ( *a8 >= v23 )
  {
    v24 = *((unsigned __int16 *)Pool2 + 7);
    *a8 = v23;
    memmove(a9, Pool2 + 4, v24);
  }
  else
  {
    v18 = -1073741670;
  }
LABEL_10:
  if ( Pool2 != P )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return v18;
}

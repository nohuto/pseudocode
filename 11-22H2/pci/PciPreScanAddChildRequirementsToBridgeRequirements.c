/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00525F0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C0009DA0 (PciRequirementFromBar.c)
 *     WPP_RECORDER_SF_dDDiiiii @ 0x1C0009F3C (WPP_RECORDER_SF_dDDiiiii.c)
 *     PciResourceFromBar @ 0x1C000A04C (PciResourceFromBar.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C000B10C (WPP_RECORDER_SF_DDD_ea_1C000B10C.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciPreScanProbeDeviceBars @ 0x1C00529C8 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanBuildPostVgaDeviceId @ 0x1C005BC48 (PciPreScanBuildPostVgaDeviceId.c)
 */

char __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r10
  __int64 v11; // r8
  ULONGLONG v12; // rax
  unsigned int v13; // r12d
  __int64 v14; // rdi
  unsigned int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // edx
  __int64 v18; // r9
  ULONGLONG v19; // rdx
  __int64 v20; // rsi
  _QWORD *v21; // r14
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rax
  int v26; // [rsp+20h] [rbp-E0h]
  char v27[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  ULONGLONG MaximumAddress; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG MinimumAddress; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  ULONGLONG Start; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-38h]
  __int128 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+F0h] [rbp-10h] BYREF
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR v41; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v42[8]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v43[6]; // [rsp+148h] [rbp+48h] BYREF

  v7 = a7;
  v30 = a6;
  v29 = a1;
  v39 = 0LL;
  MaximumAddress = 0LL;
  v11 = a1;
  MinimumAddress = 0LL;
  v33 = a7;
  Alignment = 0LL;
  v27[0] = 0;
  Start = 0LL;
  memset(&Descriptor, 0, sizeof(Descriptor));
  memset(&v41, 0, sizeof(v41));
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v12 = (ULONGLONG)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(v12) = WPP_RECORDER_SF_DDD(
                      a7,
                      4u,
                      4u,
                      0x17u,
                      (__int64)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
                      a3,
                      a4 & 0x1F,
                      (unsigned __int8)a4 >> 5);
      v7 = v33;
      v11 = v29;
    }
  }
  if ( a5 )
  {
    if ( a5 != 1 )
      return v12;
    v13 = 2;
  }
  else
  {
    v13 = 6;
  }
  BYTE8(v38) = a5;
  *(_QWORD *)&v36 = v42;
  *(_QWORD *)&v37 = v13 | 0x1000000000LL;
  *((_QWORD *)&v36 + 1) = v43;
  *((_QWORD *)&v37 + 1) = a2;
  *(_QWORD *)&v38 = __PAIR64__(a4, a3);
  v39 = v7;
  LODWORD(v12) = PciPreScanProbeDeviceBars(v11, &v36);
  if ( (v12 & 0x80000000) == 0LL )
  {
    v14 = 0LL;
    v42[v13] = 0;
    do
    {
      v15 = v42[v14];
      v16 = (unsigned int)(v14 + 1);
      v35 = 4 * v14;
      v17 = v42[v16];
      memset(&Descriptor, 0, sizeof(Descriptor));
      LODWORD(v12) = PciRequirementFromBar(v15, v17, (__int64)&Descriptor, v27);
      if ( (v12 & 0x80000000) != 0LL )
        return v12;
      v19 = 0LL;
      v20 = 0LL;
      Alignment = 0LL;
      v21 = 0LL;
      if ( !Descriptor.Type )
        goto LABEL_10;
      if ( Descriptor.Type == 1 )
      {
        v20 = v30 + 176;
      }
      else
      {
        if ( Descriptor.Type != 3 && Descriptor.Type != 7 )
          goto LABEL_10;
        if ( (Descriptor.Flags & 4) != 0 )
        {
          v20 = v30 + 144;
          if ( a5 == 1 )
          {
            v23 = *(_QWORD *)(v29 + 104);
            if ( v23 )
              v21 = (_QWORD *)(v23 + 104);
          }
        }
        else
        {
          v20 = v30 + 112;
          if ( a5 == 1 )
          {
            v24 = *(_QWORD *)(v29 + 104);
            if ( v24 )
              v21 = (_QWORD *)(v24 + 96);
          }
        }
      }
      if ( v20 )
      {
        v12 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
        v19 = Alignment;
        goto LABEL_11;
      }
LABEL_10:
      v12 = 0LL;
      MinimumAddress = 0LL;
      MaximumAddress = 0LL;
LABEL_11:
      if ( v21 )
      {
        *v21 += v12;
        v19 = Alignment;
      }
      if ( v20 )
      {
        *(_QWORD *)(v20 + 8) += v12;
        if ( *(_QWORD *)(v20 + 16) < v19 )
          *(_QWORD *)(v20 + 16) = v19;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_dDDiiiii(v33, Descriptor.Type, v12, v18, v26);
        }
        LOBYTE(v12) = Descriptor.Type - 3;
        if ( ((Descriptor.Type - 3) & 0xFB) == 0 && !a5 )
        {
          v22 = v43[v16];
          memset(&v41, 0, sizeof(v41));
          LODWORD(v12) = PciResourceFromBar(v43[v35 / 4], v22, (__int64)&Descriptor, (__int64)&v41);
          if ( (v12 & 0x80000000) == 0LL )
          {
            LOBYTE(v12) = v41.Type - 3;
            if ( ((v41.Type - 3) & 0xFB) == 0 )
            {
              v12 = RtlCmDecodeMemIoResource(&v41, &Start);
              if ( (char *)Start <= (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine )
              {
                v12 = Start + v12 - 1;
                if ( (char *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine <= (char *)v12 )
                  LOBYTE(v12) = PciPreScanBuildPostVgaDeviceId(a4, v29);
              }
            }
          }
        }
      }
      if ( v27[0] )
        LODWORD(v14) = v14 + 1;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v13 );
  }
  return v12;
}

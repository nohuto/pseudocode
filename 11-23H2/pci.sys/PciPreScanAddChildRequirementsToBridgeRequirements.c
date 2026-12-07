/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     __security_check_cookie
 *     PciPreScanBuildPostVgaDeviceId
 *     PciPreScanProbeDeviceBars
 *     PciRequirementFromBar
 *     PciResourceFromBar
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_dDDiiiii
 */

void __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        PVOID a7)
{
  PVOID v7; // r10
  __int64 v11; // r8
  unsigned int v12; // r12d
  __int64 v13; // rdi
  int v14; // ecx
  __int64 v15; // r15
  unsigned int v16; // edx
  __int64 v17; // r9
  ULONGLONG v18; // rdx
  __int64 v19; // rsi
  _QWORD *v20; // r14
  ULONGLONG v21; // rax
  int v22; // edx
  ULONGLONG v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v27[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  ULONGLONG MaximumAddress; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG MinimumAddress; // [rsp+98h] [rbp-68h] BYREF
  PVOID AutoLogContext; // [rsp+A0h] [rbp-60h]
  ULONGLONG Start; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v35; // [rsp+B0h] [rbp-50h]
  __int128 v36; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-38h]
  __int128 v38; // [rsp+D8h] [rbp-28h]
  PVOID v39; // [rsp+E8h] [rbp-18h]
  _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+F0h] [rbp-10h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v41; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v42[8]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v43[6]; // [rsp+148h] [rbp+48h] BYREF

  v7 = a7;
  v30 = a6;
  v29 = a1;
  v39 = 0LL;
  MaximumAddress = 0LL;
  v11 = a1;
  MinimumAddress = 0LL;
  AutoLogContext = a7;
  Alignment = 0LL;
  v27[0] = 0;
  Start = 0LL;
  memset(&Descriptor, 0, sizeof(Descriptor));
  memset(&v41, 0, sizeof(v41));
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDD(
      a7,
      4u,
      4u,
      0x17u,
      (LPGUID)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
      a3,
      a4 & 0x1F,
      (unsigned __int8)a4 >> 5);
    v7 = AutoLogContext;
    v11 = v29;
  }
  if ( a5 )
  {
    if ( a5 != 1 )
    {
      return;
    }
    v12 = 2;
  }
  else
  {
    v12 = 6;
  }
  BYTE8(v38) = a5;
  *(_QWORD *)&v36 = v42;
  *(_QWORD *)&v37 = v12 | 0x1000000000LL;
  *((_QWORD *)&v36 + 1) = v43;
  *((_QWORD *)&v37 + 1) = a2;
  *(_QWORD *)&v38 = __PAIR64__(a4, a3);
  v39 = v7;
  if ( (int)PciPreScanProbeDeviceBars(v11, (ULONG_PTR)&v36) >= 0 )
  {
    v13 = 0LL;
    v42[v12] = 0;
    do
    {
      v14 = v42[v13];
      v15 = (unsigned int)(v13 + 1);
      v35 = 4 * v13;
      v16 = v42[v15];
      memset(&Descriptor, 0, sizeof(Descriptor));
      if ( (int)PciRequirementFromBar(v14, v16, (__int64)&Descriptor, v27) < 0 )
      {
        return;
      }
      v18 = 0LL;
      v19 = 0LL;
      Alignment = 0LL;
      v20 = 0LL;
      if ( !Descriptor.Type )
      {
        goto LABEL_10;
      }
      if ( Descriptor.Type == 1 )
      {
        v19 = v30 + 176;
      }
      else
      {
        if ( Descriptor.Type != 3 && Descriptor.Type != 7 )
        {
          goto LABEL_10;
        }
        if ( (Descriptor.Flags & 4) != 0 )
        {
          v19 = v30 + 144;
          if ( a5 == 1 )
          {
            v24 = *(_QWORD *)(v29 + 104);
            if ( v24 )
            {
              v20 = (_QWORD *)(v24 + 104);
            }
          }
        }
        else
        {
          v19 = v30 + 112;
          if ( a5 == 1 )
          {
            v25 = *(_QWORD *)(v29 + 104);
            if ( v25 )
            {
              v20 = (_QWORD *)(v25 + 96);
            }
          }
        }
      }
      if ( v19 )
      {
        v21 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
        v18 = Alignment;
        goto LABEL_11;
      }
LABEL_10:
      v21 = 0LL;
      MinimumAddress = 0LL;
      MaximumAddress = 0LL;
LABEL_11:
      if ( v20 )
      {
        *v20 += v21;
        v18 = Alignment;
      }
      if ( v19 )
      {
        *(_QWORD *)(v19 + 8) += v21;
        if ( *(_QWORD *)(v19 + 16) < v18 )
        {
          *(_QWORD *)(v19 + 16) = v18;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_dDDiiiii(
            AutoLogContext,
            Descriptor.Type,
            v21,
            v17,
            MessageGuid,
            v13,
            Descriptor.Type,
            Descriptor.Flags,
            MinimumAddress);
        }
        if ( ((Descriptor.Type - 3) & 0xFB) == 0 && !a5 )
        {
          v22 = v43[v15];
          memset(&v41, 0, sizeof(v41));
          if ( (int)PciResourceFromBar(v43[v35 / 4], v22, (__int64)&Descriptor, (__int64)&v41) >= 0
            && ((v41.Type - 3) & 0xFB) == 0 )
          {
            v23 = RtlCmDecodeMemIoResource(&v41, &Start);
            if ( Start <= PciBootFrameBuffer && PciBootFrameBuffer <= Start + v23 - 1 )
            {
              PciPreScanBuildPostVgaDeviceId(a4, v29);
            }
          }
        }
      }
      if ( v27[0] )
      {
        LODWORD(v13) = v13 + 1;
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < v12 );
  }
}

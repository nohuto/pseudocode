/*
 * XREFs of NtfsScrubDsmAction @ 0x1C023F158
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C023E8A4 (NtfsScrubDataInternal.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int128 *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int128 v11; // xmm0
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r9d
  const EVENT_DESCRIPTOR *v19; // rdx
  int v20; // edi
  unsigned __int64 v21; // rax
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  _DWORD *v24; // rdx
  __int64 v25; // r9
  unsigned __int64 *v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  char v32; // [rsp+40h] [rbp-48h]
  unsigned int v33; // [rsp+44h] [rbp-44h]
  __int64 v34; // [rsp+48h] [rbp-40h]
  __int128 v35; // [rsp+50h] [rbp-38h]
  int v36; // [rsp+A8h] [rbp+20h] BYREF

  v33 = -1073741811;
  v36 = 0;
  v34 = 0LL;
  v11 = *a5;
  v35 = *a5;
  v12 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v13 = *((_QWORD *)&v35 + 1);
  while ( 1 )
  {
    v32 = 0;
    if ( !v13 )
      goto LABEL_45;
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_DWORD *)(a4 + 48) = 0;
    *(_DWORD *)(a4 + 44) = 0;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(_OWORD *)(a4 + 64) = v11;
    v14 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v14 - 72) = 14;
    v15 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v15 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v15 - 8) = a4;
    *(_BYTE *)(v15 - 69) = 0;
    *(_BYTE *)(v15 - 69) = 64;
    *(_BYTE *)(v15 - 69) = -64;
    *(_BYTE *)(v15 - 69) = -32;
    v34 = *(_QWORD *)(a2 + 24);
    v32 = 1;
    *(_QWORD *)(a2 + 24) = a4 + 32;
    *(_DWORD *)(v14 - 64) = 88;
    *(_DWORD *)(v14 - 56) = 48;
    *(_DWORD *)(v14 - 48) = 2987012;
    *(_QWORD *)(v14 - 40) = 0LL;
    v16 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
            (_IRP *)a2,
            *(_QWORD *)(a1 + 96),
            a3,
            0LL,
            (unsigned __int32 *)&v36);
    v33 = v16;
    if ( v16 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = v16;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36360;
      goto LABEL_7;
    }
    v20 = v36;
    if ( v36 == 259 )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      v20 = *(_DWORD *)(a2 + 48);
      v36 = v20;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v33 = v20;
    if ( v20 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = v20;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36394;
LABEL_7:
      McTemplateU0pd_EtwWriteTransfer(v17, v19, a3, v18);
      goto LABEL_45;
    }
    v21 = *(_QWORD *)(a2 + 56);
    a6 = (_QWORD *)v21;
    v22 = -1;
    if ( v21 <= 0xFFFFFFFF )
      v22 = v21;
    if ( v22 < 0x24 )
      break;
    v24 = *(_DWORD **)(a2 + 24);
    if ( *v24 != 36 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v23 = 1216083;
      goto LABEL_20;
    }
    if ( v24[1] != -2147483641 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v23 = 1216092;
      goto LABEL_20;
    }
    v25 = (unsigned int)v24[7];
    if ( (int)v25 + v24[8] > v22 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v23 = 1216101;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000429, v23);
      goto LABEL_21;
    }
    v26 = (unsigned __int64 *)((char *)v24 + v25);
    v27 = v24[3];
    if ( v27 < 0 )
      *(_DWORD *)(a4 + 120) = v27;
    *(_QWORD *)(a4 + 128) += v26[1];
    *(_QWORD *)(a4 + 136) += v26[2];
    if ( (v24[2] & 0x20000000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 160);
      v29 = 2LL * *(unsigned __int16 *)(v28 + 4);
      if ( v24[8] >= 0x30u )
      {
        *(_QWORD *)(v28 + 16LL * *(unsigned __int16 *)(v28 + 4) + 8) = v26[3];
        *(_QWORD *)(v28 + 8 * v29 + 16) = v26[4];
        ++*(_WORD *)(v28 + 4);
        ++*a7;
      }
    }
    v30 = *v26;
    if ( !*v26 )
    {
      *v12 = *((_QWORD *)a5 + 1);
      goto LABEL_45;
    }
    if ( v30 > v13 )
    {
      *v26 = v13;
      v30 = v13;
    }
    *v12 += v30;
    v13 -= *v26;
    *((_QWORD *)&v35 + 1) = v13;
    *(_QWORD *)&v35 = *v26 + v35;
    if ( (int)v24[3] < 0 || v26[2] || *(_WORD *)(*(_QWORD *)(a4 + 160) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 160) + 6LL) )
    {
      v13 = 0LL;
      *((_QWORD *)&v35 + 1) = 0LL;
    }
    *(_QWORD *)(a2 + 24) = v34;
    v11 = v35;
  }
  if ( NtfsStatusDebugFlags )
  {
    v23 = 1216064;
    goto LABEL_20;
  }
LABEL_21:
  v33 = -1073740759;
LABEL_45:
  if ( v32 )
    *(_QWORD *)(a2 + 24) = v34;
  if ( NtfsStatusDebugFlags
    && v33
    && v33 != 294
    && v33 - 298 > 1
    && v33 < 0xFFFFFFED
    && v33 != -1073741802
    && v33 + 2147483643 > 1
    && v33 != -1073741807
    && v33 != 259
    && v33 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v33, 0x128EE2u);
  }
  return v33;
}

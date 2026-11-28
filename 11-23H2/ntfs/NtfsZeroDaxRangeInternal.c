/*
 * XREFs of NtfsZeroDaxRangeInternal @ 0x1C020BF7C
 * Callers:
 *     NtfsZeroDaxRangeInternalWorker @ 0x1C004B4E0 (NtfsZeroDaxRangeInternalWorker.c)
 *     NtfsZeroDaxRange @ 0x1C020B948 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C004A214 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A758 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0dii_EtwWriteTransfer @ 0x1C004B008 (McTemplateU0dii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsZeroDaxRangeInternal(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v8; // r12
  _DWORD *v9; // rsi
  int v10; // r9d
  int v11; // r14d
  __int64 v12; // rcx
  LONGLONG v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r11
  LONGLONG v16; // r10
  LONGLONG v17; // r10
  int v18; // r8d
  __int64 v19; // rdx
  _DWORD *v20; // r13
  unsigned int v21; // eax
  __int64 v22; // rcx
  signed int v23; // edx
  char *v24; // r15
  unsigned int v25; // r12d
  __int64 v26; // rbx
  SIZE_T v27; // r14
  __int64 v28; // rax
  __int64 v29; // rcx
  void *v30; // rbx
  LARGE_INTEGER *v31; // [rsp+30h] [rbp-B8h]
  char v32; // [rsp+40h] [rbp-A8h]
  __int64 v33; // [rsp+48h] [rbp-A0h]
  __int64 v34; // [rsp+50h] [rbp-98h]
  int v35; // [rsp+50h] [rbp-98h]
  LONGLONG v36; // [rsp+58h] [rbp-90h] BYREF
  int v37; // [rsp+60h] [rbp-88h]
  unsigned int v38; // [rsp+64h] [rbp-84h]
  SIZE_T v39; // [rsp+68h] [rbp-80h]
  int v40[2]; // [rsp+70h] [rbp-78h]
  LONGLONG v41; // [rsp+78h] [rbp-70h] BYREF
  void *NvDestination; // [rsp+80h] [rbp-68h]
  _DWORD *v43; // [rsp+88h] [rbp-60h]
  LONGLONG v44; // [rsp+90h] [rbp-58h]
  __int64 v45; // [rsp+98h] [rbp-50h]
  __int64 v46; // [rsp+A0h] [rbp-48h]
  char v47; // [rsp+F0h] [rbp+8h]

  v4 = a4;
  v5 = a3;
  v33 = a3;
  v6 = a2;
  v47 = 0;
  v41 = 0LL;
  v36 = 0LL;
  v43 = 0LL;
  v32 = 1;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v40 = v8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(a1, &cachesup_c2514, a2, a3, a4);
  }
  v9 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v43 = v9;
  while ( v5 < v4 )
  {
    *v9 = 28;
    v9[1] = -2147483631;
    v9[2] = 0;
    v9[3] = 0;
    v9[4] = 0;
    v9[5] = 32;
    v11 = 0;
    v37 = 0;
    v12 = (unsigned int)*(char *)(v8 + 488);
    v13 = v5 >> *(_BYTE *)(v8 + 488);
    v44 = v13;
    v14 = ((a4 + *(unsigned int *)(v8 + 480)) >> v12) - v13;
    v45 = v14;
    while ( v14 > 0 )
    {
      v34 = 4LL * v11;
      if ( (unsigned __int64)(v34 * 4 + 48) > 0x400 )
        break;
      v47 = NtfsLookupAllocation(a1, v6, v13, &v41, &v36);
      if ( !v47 )
        goto LABEL_24;
      v10 = 2 * (v11 + 2);
      v15 = *(_QWORD *)v40;
      *(_QWORD *)&v9[4 * v11 + 8] = v41 << *(_BYTE *)(*(_QWORD *)v40 + 488LL);
      v16 = v36;
      if ( v14 <= v36 )
      {
        if ( v14 < v36 )
          v16 = v14;
        v36 = v16;
        v18 = *(_DWORD *)(v15 + 480);
        v12 = v18 & ((_DWORD)a4 + 4095) & 0xFFFFF000;
        v19 = v18 & (unsigned int)(*(_DWORD *)(v15 + 356) - v12);
        LOBYTE(v12) = *(_BYTE *)(v15 + 488);
        v17 = (v16 << v12) - v19;
      }
      else
      {
        LOBYTE(v12) = *(_BYTE *)(v15 + 488);
        v17 = v36 << v12;
      }
      *(_QWORD *)&v9[v34 + 10] = v17;
      if ( !v11 )
      {
        v12 = (unsigned int)v33;
        *((_QWORD *)v9 + 4) += (unsigned int)v33 & *(_DWORD *)(v15 + 480) & 0xFFFFF000;
        v17 = *(_QWORD *)&v9[v34 + 10] - ((unsigned int)v33 & *(_DWORD *)(v15 + 480) & 0xFFFFF000);
        *(_QWORD *)&v9[v34 + 10] = v17;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(v12, &cachesup_c2619, v11, *(_QWORD *)&v9[4 * v11 + 8], v17);
      }
      v13 += v36;
      v44 = v13;
      v14 -= v36;
      v45 = v14;
      v37 = ++v11;
    }
    if ( !v47 )
    {
LABEL_24:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 330331, v10, *(_QWORD *)(v6 + 176) + 8LL, *(_QWORD *)(v6 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22800050A5BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50A5Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 176) + 8, *(_QWORD *)(v6 + 176), 330331LL);
    }
    v9[6] = 16 * v11;
    v20 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v20 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v12, &cachesup_c2656, v14, v11);
    }
    LODWORD(v31) = 1024;
    v21 = NtfsDeviceIoControl2(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)v40 + 224LL),
            *(__int64 *)v40,
            0x2D9404u,
            (__int64)v9,
            0x400u,
            v31,
            1);
    v35 = v21;
    v22 = v21 + 0x80000000;
    if ( (int)v22 >= 0 && v21 != -2147483643 )
    {
      if ( NtfsStatusDebugFlags
        && v21 < 0xFFFFFFED
        && v21 != -1073741802
        && v21 != -2147483642
        && v21 != -1073741807
        && v21 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v21, 0x50A78u);
      }
      NtfsRaiseStatusInternal(a1, v35, 0, *(_QWORD *)(v6 + 176), 330360LL);
    }
    v23 = v9[3];
    if ( v23 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741802
        && v23 != -1073741807
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x50A89u);
      }
      NtfsRaiseStatusInternal(a1, v9[3], 0, *(_QWORD *)(v6 + 176), 330377LL);
    }
    v24 = (char *)v9 + (unsigned int)v9[7];
    if ( (!a1 || (*v20 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v22, &cachesup_c2702, *((_DWORD *)v24 + 2), *((_DWORD *)v24 + 3));
    }
    v25 = 0;
    v38 = 0;
    v5 = v33;
    while ( v25 < *((_DWORD *)v24 + 3) )
    {
      if ( (!a1 || (*v20 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(
          v22,
          &cachesup_c2720,
          v25,
          *(_QWORD *)&v24[16 * v25 + 16],
          *(_QWORD *)&v24[16 * v25 + 24]);
      }
      v26 = *(_QWORD *)&v24[16 * v25 + 16];
      v46 = v26;
      v27 = *(_QWORD *)&v24[16 * v25 + 24];
      v39 = v27;
      if ( v32 )
      {
        v28 = v33 & 0xFFF;
        v26 += v28;
        v46 = v26;
        v27 -= v28;
        v39 = v27;
        v32 = 0;
      }
      if ( (__int64)(v27 + v33) > a4 )
      {
        v27 = a4 - v33;
        v39 = a4 - v33;
      }
      NvDestination = (void *)MmMapIoSpaceEx(v26, v27, 4LL);
      if ( !NvDestination )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x50AD8u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 176), 330456LL);
      }
      if ( (!a1 || (*v20 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v29, &cachesup_c2781, v26, v27);
      }
      v30 = NvDestination;
      RtlFillNonVolatileMemory(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 10752LL) + 32LL),
        NvDestination,
        v27,
        0,
        3u);
      MmUnmapIoSpace(v30, v27);
      v5 = v27 + v33;
      v33 += v27;
      v38 = ++v25;
    }
    v6 = a2;
    v8 = *(_QWORD *)v40;
    v4 = a4;
  }
  if ( v9 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v9);
}

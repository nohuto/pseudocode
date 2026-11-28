/*
 * XREFs of NtfsZeroDaxRangeInternal @ 0x1C0202A8C
 * Callers:
 *     NtfsZeroDaxRangeInternalWorker @ 0x1C0048930 (NtfsZeroDaxRangeInternalWorker.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x1C00476E8 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0dii_EtwWriteTransfer @ 0x1C004845C (McTemplateU0dii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsZeroDaxRangeInternal(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v8; // r15
  _DWORD *v9; // rsi
  int v10; // r9d
  int v11; // r14d
  __int64 v12; // rcx
  LONGLONG v13; // r12
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // r11
  LONGLONG v17; // r10
  LONGLONG v18; // r10
  int v19; // r8d
  __int64 v20; // rdx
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
  __int64 v32; // [rsp+48h] [rbp-A0h]
  int v33; // [rsp+50h] [rbp-98h]
  LONGLONG v34; // [rsp+58h] [rbp-90h] BYREF
  int v35; // [rsp+60h] [rbp-88h]
  unsigned int v36; // [rsp+64h] [rbp-84h]
  SIZE_T v37; // [rsp+68h] [rbp-80h]
  int v38[2]; // [rsp+70h] [rbp-78h]
  LONGLONG v39; // [rsp+78h] [rbp-70h] BYREF
  void *NvDestination; // [rsp+80h] [rbp-68h]
  _DWORD *v41; // [rsp+88h] [rbp-60h]
  LONGLONG v42; // [rsp+90h] [rbp-58h]
  __int64 v43; // [rsp+98h] [rbp-50h]
  __int64 v44; // [rsp+A0h] [rbp-48h]
  char v45; // [rsp+F0h] [rbp+8h]
  char v46; // [rsp+F8h] [rbp+10h]

  v4 = a4;
  v5 = a3;
  v32 = a3;
  v45 = 0;
  v39 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  v46 = 1;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v38 = v8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(a1, &cachesup_c2514, a2, a3, a4);
  }
  v9 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v41 = v9;
  while ( v5 < v4 )
  {
    *v9 = 28;
    v9[1] = -2147483631;
    v9[2] = 0;
    v9[3] = 0;
    v9[4] = 0;
    v9[5] = 32;
    v11 = 0;
    v35 = 0;
    v12 = (unsigned int)*(char *)(v8 + 488);
    v13 = v5 >> *(_BYTE *)(v8 + 488);
    v42 = v13;
    v14 = ((a4 + *(unsigned int *)(v8 + 480)) >> v12) - v13;
    v43 = v14;
    while ( v14 > 0 )
    {
      v15 = 4LL * v11;
      if ( (unsigned __int64)(v15 * 4 + 48) > 0x400 )
        break;
      v45 = NtfsLookupAllocation(a1, a2, v13, &v39, &v34);
      if ( !v45 )
        goto LABEL_24;
      v10 = 2 * (v11 + 2);
      v16 = *(_QWORD *)v38;
      *(_QWORD *)&v9[4 * v11 + 8] = v39 << *(_BYTE *)(*(_QWORD *)v38 + 488LL);
      v17 = v34;
      if ( v14 <= v34 )
      {
        if ( v14 < v34 )
          v17 = v14;
        v34 = v17;
        v19 = *(_DWORD *)(v16 + 480);
        v12 = v19 & ((_DWORD)a4 + 4095) & 0xFFFFF000;
        v20 = v19 & (unsigned int)(*(_DWORD *)(v16 + 356) - v12);
        LOBYTE(v12) = *(_BYTE *)(v16 + 488);
        v18 = (v17 << v12) - v20;
      }
      else
      {
        LOBYTE(v12) = *(_BYTE *)(v16 + 488);
        v18 = v34 << v12;
      }
      *(_QWORD *)&v9[v15 + 10] = v18;
      if ( !v11 )
      {
        v12 = (unsigned int)v32;
        *((_QWORD *)v9 + 4) += (unsigned int)v32 & *(_DWORD *)(v16 + 480) & 0xFFFFF000;
        *(_QWORD *)&v9[v15 + 10] -= (unsigned int)v32 & *(_DWORD *)(v16 + 480) & 0xFFFFF000;
        v18 = *(_QWORD *)&v9[v15 + 10];
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(v12, &cachesup_c2619, v11, *(_QWORD *)&v9[4 * v11 + 8], v18);
      }
      v13 += v34;
      v42 = v13;
      v14 -= v34;
      v43 = v14;
      v35 = ++v11;
    }
    if ( !v45 )
    {
LABEL_24:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 330331, v10, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22800050A5BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50A5Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 330331LL);
    }
    v9[6] = 16 * v11;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v12, &cachesup_c2656, v14, v11);
    }
    LODWORD(v31) = 1024;
    v21 = NtfsDeviceIoControl2(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)v38 + 224LL),
            *(__int64 *)v38,
            0x2D9404u,
            (__int64)v9,
            0x400u,
            v31,
            1);
    v33 = v21;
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
      NtfsRaiseStatusInternal(a1, v33, 0, *(_QWORD *)(a2 + 176), 330360LL);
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
      NtfsRaiseStatusInternal(a1, v9[3], 0, *(_QWORD *)(a2 + 176), 330377LL);
    }
    v24 = (char *)v9 + (unsigned int)v9[7];
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v22, &cachesup_c2702, *((_DWORD *)v24 + 2), *((_DWORD *)v24 + 3));
    }
    v25 = 0;
    v36 = 0;
    v5 = v32;
    while ( v25 < *((_DWORD *)v24 + 3) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
      {
        McTemplateU0dii_EtwWriteTransfer(
          v22,
          &cachesup_c2720,
          v25,
          *(_QWORD *)&v24[16 * v25 + 16],
          *(_QWORD *)&v24[16 * v25 + 24]);
      }
      v26 = *(_QWORD *)&v24[16 * v25 + 16];
      v44 = v26;
      v27 = *(_QWORD *)&v24[16 * v25 + 24];
      v37 = v27;
      if ( v46 )
      {
        v28 = v32 & 0xFFF;
        v26 += v28;
        v44 = v26;
        v27 -= v28;
        v37 = v27;
        v46 = 0;
      }
      if ( (__int64)(v27 + v32) > a4 )
      {
        v27 = a4 - v32;
        v37 = a4 - v32;
      }
      NvDestination = (void *)MmMapIoSpaceEx(v26, v27, 4LL);
      if ( !NvDestination )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x50AD8u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 176), 330456LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v29, &cachesup_c2781, v26, v27);
      }
      v30 = NvDestination;
      RtlFillNonVolatileMemory(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 10496LL) + 32LL),
        NvDestination,
        v27,
        0,
        3u);
      MmUnmapIoSpace(v30, v27);
      v5 = v27 + v32;
      v32 += v27;
      v36 = ++v25;
    }
    v8 = *(_QWORD *)v38;
    v4 = a4;
  }
  if ( v9 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v9);
}

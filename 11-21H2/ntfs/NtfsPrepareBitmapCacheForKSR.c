/*
 * XREFs of NtfsPrepareBitmapCacheForKSR @ 0x1C02411DC
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1C0241140 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall NtfsPrepareBitmapCacheForKSR(_QWORD *a1)
{
  int v2; // edi
  char *v3; // r13
  signed int v4; // ebx
  int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // edi
  unsigned int v8; // r10d
  __int64 v9; // rax
  ULONG v10; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // r8
  unsigned int i; // r9d
  _WORD *v14; // r10
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // eax
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // esi
  int v21; // edi
  __int64 v22; // rax
  int v23; // ecx
  _DWORD *v24; // rax
  _DWORD *v25; // rcx
  __int64 v26; // rax
  __int16 v27; // ax
  _DWORD *v28; // rax
  __int64 v29; // rcx
  __int16 v30; // cx
  struct _MDL *v31; // rax
  struct _MDL *v32; // rbx
  unsigned int v33; // r8d
  __int64 v34; // r8
  _BYTE *v35; // rax
  _BYTE *v36; // rbx
  unsigned int v37; // r8d
  signed int v38; // [rsp+30h] [rbp-C8h]
  unsigned int v39; // [rsp+30h] [rbp-C8h]
  int v40; // [rsp+30h] [rbp-C8h]
  unsigned int v41; // [rsp+40h] [rbp-B8h] BYREF
  int v42; // [rsp+44h] [rbp-B4h]
  PVOID VirtualAddress; // [rsp+48h] [rbp-B0h]
  unsigned int v44; // [rsp+50h] [rbp-A8h] BYREF
  PMDL Mdl; // [rsp+58h] [rbp-A0h]
  PVOID P; // [rsp+60h] [rbp-98h]
  int v47; // [rsp+68h] [rbp-90h]
  int v48; // [rsp+6Ch] [rbp-8Ch]
  __int64 v49; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v50; // [rsp+78h] [rbp-80h]
  _QWORD *v51; // [rsp+80h] [rbp-78h]
  _BYTE v52[64]; // [rsp+90h] [rbp-68h] BYREF

  v51 = a1;
  v2 = dword_1C00A4704;
  v47 = dword_1C00A4704;
  v48 = dword_1C00A4704;
  v49 = 0LL;
  P = 0LL;
  v41 = 0;
  VirtualAddress = 0LL;
  Mdl = 0LL;
  if ( (unsigned int)(dword_1C00A4704 - 1) > 1 )
    return;
  v3 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(dword_1C00A4704 - 1);
  v38 = KsrEnumeratePersistedMemory(v3, NtfsGetBlockIdForKSR, &v49);
  if ( v38 >= 0 && v49 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Ntfs-KSR: Somebody claimed KSR-Persisted Memory for Ntfs before we c"
                                                    "ould, this is unexpected");
    return;
  }
  v4 = v38;
  if ( NtfsStatusDebugFlags
    && v38 != 294
    && v38
    && (unsigned int)(v38 - 298) > 1
    && (unsigned int)v38 < 0xFFFFFFED
    && v38 != -1073741608
    && v38 != -1073741802
    && v38 != -1073741807
    && (unsigned int)(v38 + 2147483643) > 1
    && v38 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v38, 0x440092u);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1[9] + 8LL), 1u);
  if ( v2 == 2 )
  {
    v50 = 0LL;
    v5 = 56;
    v42 = 56;
    v6 = 1;
    v7 = 0;
    v8 = 0;
    while ( v6 <= 2 )
    {
      if ( v6 == 1 )
      {
        v9 = a1[67];
        if ( !v9 )
          goto LABEL_28;
      }
      else
      {
        v9 = a1[66];
      }
      if ( v6 == 1 )
        v7 = ((24 * *(unsigned __int16 *)(v9 + 148) + 7) & 0xFFFFFFF8)
           + ((2 * *(unsigned __int16 *)(v9 + 156) + 7) & 0xFFFFFFF8)
           + ((2 * *(unsigned __int16 *)(v9 + 148) + 7) & 0xFFFFFFF8)
           + 552;
      else
        v8 = ((24 * *(unsigned __int16 *)(v9 + 148) + 7) & 0xFFFFFFF8)
           + ((2 * *(unsigned __int16 *)(v9 + 156) + 7) & 0xFFFFFFF8)
           + ((2 * *(unsigned __int16 *)(v9 + 148) + 7) & 0xFFFFFFF8)
           + 552;
      v5 += ((24 * *(unsigned __int16 *)(v9 + 148) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v9 + 156) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v9 + 148) + 7) & 0xFFFFFFF8)
          + 552;
      v42 = v5;
LABEL_28:
      ++v6;
    }
    v10 = (v7 + v8 + 4151) & 0xFFFFF000;
    v42 = v10;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x3066744Eu);
    VirtualAddress = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0;
      PoolWithTag[1] = 2;
      PoolWithTag[2] = v10;
      v12 = PoolWithTag + 14;
      v50 = PoolWithTag + 14;
      for ( i = 1; ; ++i )
      {
        if ( i > 2 )
          goto LABEL_53;
        if ( i != 1 )
          break;
        v14 = (_WORD *)a1[67];
        if ( v14 )
        {
          *v12 = 2;
          v12[1] = v7;
LABEL_37:
          *((_WORD *)v12 + 4) = v14[74];
          *((_WORD *)v12 + 6) = v14[78];
          v12[5] = 40;
          v15 = ((24 * (unsigned __int16)v14[74] + 7) & 0xFFFFFFF8) + 40;
          v12[6] = v15;
          v16 = v15 + ((2 * (unsigned __int16)v14[74] + 7) & 0xFFFFFFF8);
          v12[7] = v16;
          v17 = v16 + ((2 * (unsigned __int16)v14[78] + 7) & 0xFFFFFFF8);
          v12[8] = v17;
          v12[9] = v17 + 256;
          LOWORD(v17) = v14[74];
          v14[72] = v17;
          v14[82] = v17;
          continue;
        }
      }
      v14 = (_WORD *)a1[66];
      v12 = (_DWORD *)((char *)v12 + v7);
      v50 = v12;
      *(_QWORD *)v12 = 1LL;
      goto LABEL_37;
    }
    goto LABEL_97;
  }
  v18 = a1[67];
  if ( v18 && (v19 = *(unsigned __int16 *)(v18 + 150), (_WORD)v19) )
  {
    v20 = 4 * (v19 + 1);
    v21 = 32;
  }
  else
  {
    v21 = 32;
    v20 = 8;
  }
  v22 = a1[66];
  if ( v22 )
  {
    v23 = *(unsigned __int16 *)(v22 + 150);
    if ( (_WORD)v23 )
      v21 = 16 * (v23 + 1);
  }
  v10 = (v21 + v20 * 4 + 4143) & 0xFFFFF000;
  v42 = v10;
  v24 = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x3066744Eu);
  VirtualAddress = v24;
  if ( !v24 )
    goto LABEL_97;
  *v24 = 0;
  v24[1] = 1;
  v25 = v24 + 12;
  *((_QWORD *)v24 + 6) = 2LL;
  v24[14] = v20 * 4;
  v26 = a1[67];
  if ( v26 )
  {
    v27 = *(_WORD *)(v26 + 150);
    if ( v27 )
      *((_WORD *)v25 + 2) = v27;
  }
  v28 = &v25[v20];
  *(_QWORD *)v28 = 1LL;
  v28[2] = v21;
  v29 = a1[66];
  if ( v29 )
  {
    v30 = *(_WORD *)(v29 + 150);
    if ( v30 )
      *((_WORD *)v28 + 2) = v30;
  }
LABEL_53:
  v31 = IoAllocateMdl(VirtualAddress, v10, 0, 0, 0LL);
  v32 = v31;
  Mdl = v31;
  if ( v31 )
  {
    MmBuildMdlForNonPagedPool(v31);
    v39 = KsrMdlToMemoryRuns(v32, v52, 8LL, &v41);
    v4 = v39;
    if ( NtfsStatusDebugFlags
      && v39 != 294
      && v39
      && v39 - 298 > 1
      && v39 < 0xFFFFFFED
      && v39 != -1073741608
      && v39 != -1073741802
      && v39 != -1073741807
      && v39 + 2147483643 > 1
      && v39 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v39, 0x440155u);
    }
    if ( (int)(v39 + 0x80000000) >= 0 && v39 != -2147483643 )
      goto LABEL_97;
    v34 = v41;
    if ( v41 <= 8 )
    {
      v36 = v52;
      P = v52;
    }
    else
    {
      v44 = 0;
      v35 = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v41, 0x3066744Eu);
      v36 = v35;
      P = v35;
      if ( !v35 )
      {
        v4 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_97;
        v33 = 4456806;
        goto LABEL_56;
      }
      v40 = KsrMdlToMemoryRuns(Mdl, v35, v41, &v44);
      if ( v40 < 0 )
      {
        v4 = v40;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v40 >= 0xFFFFFFED
          || v40 == -1073741802
          || v40 == -1073741807
          || (unsigned int)(v40 + 2147483643) <= 1
          || v40 == -1073741608 )
        {
          goto LABEL_97;
        }
        v37 = 4456815;
        goto LABEL_96;
      }
      v34 = v44;
      v41 = v44;
    }
    v4 = KsrPersistMemory(v3, v36, v34, &v49);
    if ( !NtfsStatusDebugFlags
      || v4 == 294
      || !v4
      || (unsigned int)(v4 - 298) <= 1
      || (unsigned int)v4 >= 0xFFFFFFED
      || v4 == -1073741608
      || v4 == -1073741802
      || v4 == -1073741807
      || (unsigned int)(v4 + 2147483643) <= 1
      || v4 == 259 )
    {
      goto LABEL_97;
    }
    v37 = 4456828;
LABEL_96:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v37);
    goto LABEL_97;
  }
  v4 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v33 = 4456782;
LABEL_56:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v33);
  }
LABEL_97:
  if ( Mdl )
    IoFreeMdl(Mdl);
  if ( P && P != v52 )
    ExFreePoolWithTag(P, 0);
  if ( v4 < 0 )
  {
    if ( VirtualAddress )
      ExFreePoolWithTag(VirtualAddress, 0);
  }
  else
  {
    dword_1C00A4708 = v47;
    a1[68] = VirtualAddress;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1[9] + 8LL));
}

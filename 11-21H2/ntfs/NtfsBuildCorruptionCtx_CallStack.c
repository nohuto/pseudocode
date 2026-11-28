/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x1C0207E48
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C00490D4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C0206130 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0206B48 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C0207040 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C02072C4 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C020753C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C020B1E4 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C020B280 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupModuleForAddress @ 0x1C020C440 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C020CA4C (NtfsQueryModuleInformation.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C020CCA8 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(char **a1, __int64 a2, int a3)
{
  PVOID v5; // r14
  char *v6; // rdi
  PVOID PoolWithTag; // r12
  signed int v8; // ebx
  unsigned int v9; // r8d
  char *v10; // rsi
  char *v11; // rax
  char *v12; // r13
  unsigned __int16 *v13; // r15
  char *v14; // r13
  unsigned __int16 i; // ax
  unsigned int v16; // r15d
  unsigned int v17; // r15d
  char *v18; // rdx
  bool v19; // al
  char *v20; // r10
  int v21; // eax
  unsigned __int16 *v22; // rcx
  __int64 v24; // [rsp+28h] [rbp-C0h]
  char v25; // [rsp+40h] [rbp-A8h]
  int v26; // [rsp+4Ch] [rbp-9Ch]
  char *v27; // [rsp+50h] [rbp-98h]
  PVOID v28; // [rsp+58h] [rbp-90h] BYREF
  char *v29; // [rsp+60h] [rbp-88h]
  int v30; // [rsp+68h] [rbp-80h] BYREF
  int v31; // [rsp+6Ch] [rbp-7Ch] BYREF
  PVOID v32; // [rsp+70h] [rbp-78h]
  unsigned __int64 LowLimit; // [rsp+78h] [rbp-70h] BYREF
  int v34; // [rsp+80h] [rbp-68h]
  char *v35; // [rsp+88h] [rbp-60h]
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-58h] BYREF
  _STRING v37; // [rsp+98h] [rbp-50h] BYREF
  char *v38; // [rsp+A8h] [rbp-40h]
  unsigned int v41; // [rsp+108h] [rbp+20h]
  unsigned int v42; // [rsp+110h] [rbp+28h]
  unsigned int v43; // [rsp+118h] [rbp+30h]

  v32 = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  v30 = 0;
  v37 = 0LL;
  v31 = 0;
  v25 = 0;
  v6 = *a1;
  v27 = *a1;
  RtlInitAnsiString(&v37, 0LL);
  v26 = *((_DWORD *)v6 + 1);
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x200uLL, 0x6346744Eu);
  v32 = PoolWithTag;
  if ( PoolWithTag )
  {
    v25 = 1;
    v42 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, (PVOID *)PoolWithTag, 0LL);
    v43 = *((_DWORD *)v6 + 1);
    v10 = &v6[v43];
    v35 = v10;
    v8 = NtfsResizeCorruptionBuffer(a1, v43 + 4);
    if ( v8 >= 0 )
    {
      v11 = *a1;
      v29 = v6;
      v12 = &v6[v43];
      if ( v11 != v6 )
      {
        v6 = v11;
        v27 = v11;
        v10 = &v11[v43];
        v35 = v10;
        v29 = v11;
        v12 = v10;
      }
      *((_DWORD *)v6 + 1) = v43 + 4;
      *(_DWORD *)v10 = 0x40000;
      v41 = (_DWORD)v10 - (_DWORD)v6 + 14;
      v8 = NtfsResizeCorruptionBuffer(a1, v41);
      if ( v8 >= 0 )
      {
        if ( *a1 != v29 )
        {
          v6 = *a1;
          v27 = *a1;
          v10 = &(*a1)[v43];
          v35 = v10;
          v12 = v10;
        }
        *((_DWORD *)v6 + 1) = v41;
        v13 = (unsigned __int16 *)(v12 + 2);
        *((_WORD *)v12 + 1) = 14;
        v14 = v12 + 4;
        v38 = v14;
        *(_WORD *)v14 = WORD1(a2);
        *((_WORD *)v14 + 1) = a2;
        *((_DWORD *)v14 + 1) = HIDWORD(a2);
        *((_WORD *)v14 + 4) = 0;
        if ( v42 )
        {
          HighLimit = 0LL;
          LowLimit = 0LL;
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
          {
            v8 = NtfsQueryModuleInformation(&v28, &v30);
            v5 = v28;
          }
          for ( i = *((_WORD *)v14 + 4); i < v42; *((_WORD *)v14 + 4) = i )
          {
            v16 = *v13 + 290;
            if ( v16 > 0xFFFF )
            {
              v8 = -1073740761;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_5;
              v9 = 4330905;
              goto LABEL_4;
            }
            v17 = (_DWORD)v10 + v16 - (_DWORD)v6;
            v8 = NtfsResizeCorruptionBuffer(a1, v17);
            if ( v8 < 0 )
              break;
            if ( *a1 != v6 )
            {
              v6 = *a1;
              v27 = *a1;
              v10 = &(*a1)[v43];
              v35 = v10;
              v14 = v10 + 4;
              v38 = v10 + 4;
            }
            LowLimit = (unsigned __int64)(v10 + 2);
            v18 = &v10[*((unsigned __int16 *)v10 + 1)];
            v29 = v18;
            *(_WORD *)v18 = 0;
            v19 = 0;
            if ( v5 )
            {
              v8 = NtfsLookupModuleForAddress(
                     *((_QWORD *)PoolWithTag + *((unsigned __int16 *)v14 + 4)),
                     (_DWORD)v5,
                     v30,
                     (unsigned int)&v37,
                     (__int64)&v31);
              v19 = v8 >= 0;
              v18 = v29;
            }
            v20 = v18 + 2;
            if ( v19 )
            {
              LODWORD(v24) = v31;
              v21 = _snprintf_s(v20, v17 + (_DWORD)v6 - (_DWORD)v18 - 2, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v37, v24);
            }
            else
            {
              v21 = _snprintf_s(
                      v20,
                      v17 + (_DWORD)v6 - (_DWORD)v18 - 2,
                      0xFFFFFFFFFFFFFFFFuLL,
                      "0x%p",
                      *((const void **)PoolWithTag + *((unsigned __int16 *)v14 + 4)));
            }
            v34 = v21;
            if ( v21 < 0 )
            {
              v8 = -2147483643;
              PoolWithTag = v32;
              v6 = v27;
              v5 = v28;
              break;
            }
            v22 = (unsigned __int16 *)v29;
            *(_WORD *)v29 += v21;
            v29 = (char *)v22 + *v22 + 2;
            LOWORD(v22) = (_WORD)v29 - (_WORD)v10;
            *((_DWORD *)v6 + 1) = (_DWORD)v29 - (_DWORD)v6;
            v13 = (unsigned __int16 *)LowLimit;
            *(_WORD *)LowLimit = (_WORD)v22;
            i = *((_WORD *)v14 + 4) + 1;
          }
        }
      }
    }
  }
  else
  {
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 4330779;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
LABEL_5:
    PoolWithTag = v32;
    v6 = v27;
    v5 = v28;
  }
  if ( v37.Buffer )
    ExFreePoolWithTag(v37.Buffer, 0);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( v25 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v8 < 0 )
    *((_DWORD *)v6 + 1) = v26;
  return (unsigned int)v8;
}

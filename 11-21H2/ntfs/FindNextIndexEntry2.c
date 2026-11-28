/*
 * XREFs of FindNextIndexEntry2 @ 0x1C00C5740
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0009D40 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00EB1DC (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C02077B0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall FindNextIndexEntry2(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, bool a5, char *a6)
{
  __int64 v6; // rax
  __int64 v9; // r15
  __int64 v10; // r13
  bool v11; // r12
  char *v12; // r14
  unsigned __int64 v13; // rsi
  unsigned __int16 *v14; // r14
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r14
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 (__fastcall *v22)(_DWORD *, _QWORD); // rax
  int v23; // eax
  int v24; // ecx
  __int64 result; // rax
  __int64 v26; // rax
  char v27; // al
  int v28; // [rsp+20h] [rbp-59h]
  unsigned int v29; // [rsp+50h] [rbp-29h]
  int v30; // [rsp+54h] [rbp-25h]
  __int64 v31; // [rsp+58h] [rbp-21h]
  _DWORD v32[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 *v33; // [rsp+68h] [rbp-11h]
  __int64 v34; // [rsp+70h] [rbp-9h]
  char *v35; // [rsp+78h] [rbp-1h]
  char v36; // [rsp+D0h] [rbp+57h] BYREF
  int v37; // [rsp+D8h] [rbp+5Fh]
  __int64 v38; // [rsp+E0h] [rbp+67h]
  int v39; // [rsp+E8h] [rbp+6Fh]

  v38 = a3;
  v6 = a1[12];
  v9 = a4;
  v37 = 0;
  v10 = 0LL;
  v31 = *(_QWORD *)(v6 + 784);
  v29 = *(_DWORD *)(v6 + 780);
  LOBYTE(v6) = a5;
  v39 = a5;
  v30 = a5 & 2;
  a5 = v30 != 0;
  v11 = (v6 & 4) != 0;
  if ( (v6 & 8) != 0 && (_QWORD *)a1[17] == a1 && a1[13] )
    v10 = a1[13];
  v12 = &v36;
  if ( a6 )
    v12 = a6;
  a6 = v12;
  *v12 = 0;
  if ( *(_DWORD *)(a4 + 312) == *(_DWORD *)(a2 + 660) )
  {
    v13 = *(_QWORD *)(a4 + 304);
    if ( !*(_QWORD *)v13 )
    {
      if ( v13 == *(_QWORD *)(a4 + 96) )
      {
        FindMoveableIndexRoot(a1, a2, a4);
        if ( *(_QWORD *)(v13 + 40) != *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) )
          goto LABEL_62;
      }
      else
      {
        v28 = a4;
        if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
          goto LABEL_62;
      }
    }
    v14 = *(unsigned __int16 **)(v13 + 24);
    while ( !v10 || !*(_BYTE *)(v10 + 68) )
    {
      if ( v11 )
      {
        v15 = v14[4];
        if ( !(_WORD)v15 )
        {
          NtfsAttachRepairInfo_IndexOffset((int)a1, v28, a2, v9, v13, 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1419A6u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1317286LL);
        }
        v14 = (unsigned __int16 *)((char *)v14 + v15);
        v16 = *(_QWORD *)(v13 + 16);
        *(_QWORD *)(v13 + 24) = v14;
        if ( (unsigned __int64)v14 < v16 || (unsigned __int64)(v14 + 8) > v16 + *(unsigned int *)(v16 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (int)a1,
            *(_QWORD *)(a2 + 176) + 8,
            1317297,
            0,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x11F001419B1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1419B1u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1317297LL);
        }
        while ( (v14[6] & 1) != 0 )
        {
          v17 = v13;
          v13 += 64LL;
          v18 = *(_QWORD *)((char *)v14 + v14[4] - 8);
          if ( v13 >= *(_QWORD *)(v9 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v9 + 328) << 6) )
          {
            NtfsAttachRepairInfo_IndexCycle((int)a1, v28, a2, v9, v17);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1419C4u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 176) + 8,
              *(_QWORD *)(a2 + 176),
              1317316LL);
          }
          _mm_lfence();
          if ( *(_QWORD *)v13 )
          {
            CcUnpinData(*(PVOID *)v13);
            *(_QWORD *)v13 = 0LL;
          }
          v28 = v9;
          ReadIndexBuffer(a1, a2, v18, 4LL);
          v19 = *(_QWORD *)(v13 + 16);
          v14 = *(unsigned __int16 **)(v13 + 24);
          if ( (unsigned __int64)v14 < v19 || (unsigned __int64)(v14 + 8) > v19 + *(unsigned int *)(v19 + 8) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (int)a1,
              *(_QWORD *)(a2 + 176) + 8,
              1317334,
              0,
              *(_QWORD *)(a2 + 176) + 8LL,
              *(_QWORD *)(a2 + 176),
              *(_DWORD *)(a2 + 248),
              *(_WORD *)(a2 + 256) >> 1,
              *(void **)(a2 + 264));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x120001419D6LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1419D6u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 176) + 8,
              *(_QWORD *)(a2 + 176),
              1317334LL);
          }
        }
        if ( v13 != *(_QWORD *)(v9 + 96)
          && (*(_BYTE *)(**(unsigned int **)(v13 + 16) + *(_QWORD *)(v13 + 16) + 12LL) & 2) != 0 )
        {
          NtfsAttachCorruption_IndexAttribute(
            (int)a1,
            *(_QWORD *)(a2 + 176) + 8,
            1317352,
            0,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12B001419E8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1419E8u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1317352LL);
        }
      }
      while ( (v14[6] & 2) != 0 )
      {
        v20 = *(_QWORD *)(v9 + 96);
        if ( v13 == v20 )
          return 3221226021LL;
        v13 -= 64LL;
        if ( !*(_QWORD *)v13 )
        {
          if ( v13 == v20 )
          {
            FindMoveableIndexRoot(a1, a2, v9);
            if ( *(_QWORD *)(v13 + 40) != *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) )
              goto LABEL_61;
          }
          else
          {
            v28 = v9;
            if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
            {
LABEL_61:
              v12 = a6;
              goto LABEL_62;
            }
          }
        }
        v14 = *(unsigned __int16 **)(v13 + 24);
        v21 = *(_QWORD *)(v13 + 16);
        if ( (unsigned __int64)v14 < v21 || (unsigned __int64)(v14 + 8) > v21 + *(unsigned int *)(v21 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (int)a1,
            *(_QWORD *)(a2 + 176) + 8,
            1317433,
            0,
            *(_QWORD *)(a2 + 176) + 8LL,
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12100141A39LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141A39u);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1317433LL);
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v32[1] = 0;
        v33 = v14 + 8;
        v32[0] = v14[5];
        v34 = 0LL;
        LODWORD(v35) = 0;
        if ( (_BYTE)v39 )
        {
          v35 = (char *)v14 + *v14;
          LODWORD(v34) = v14[1];
          v22 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(v9 + 336);
          if ( !v22 )
            goto LABEL_46;
          v23 = v22(v32, *(_QWORD *)(v9 + 344));
          if ( !v23 )
            goto LABEL_46;
          if ( v23 == -1073741197 )
            return 3221226021LL;
          v24 = 1;
          v37 = 1;
        }
        else
        {
          v37 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 664))(v38, v32, *(_QWORD *)(a2 + 672));
          v24 = v37;
          if ( !v37 )
            goto LABEL_46;
        }
      }
      else
      {
        v26 = *(_QWORD *)(a2 + 672);
        LOBYTE(a4) = a5;
        if ( (_BYTE)v39 )
          v27 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int16 *, __int64))NtfsIsInExpression[v26])(
                  v31,
                  v38,
                  v14,
                  a4);
        else
          v27 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int16 *, __int64))*(&NtfsIsEqual + v26))(
                  v31,
                  v38,
                  v14,
                  a4);
        if ( v27 )
        {
          NtfsCheckIndexEntryFileReference((__int64)a1, (__int64)v14, a2, a4);
LABEL_46:
          *(_QWORD *)(v9 + 304) = v13;
          result = 0LL;
          *(_QWORD *)(v13 + 24) = v14;
          return result;
        }
        v24 = v37;
      }
      v11 = 1;
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        v28 = 1;
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                     + *(_QWORD *)(a2 + 672)))(
                v31,
                v29,
                v38,
                v14);
        v37 = v24;
      }
      if ( v24 != 1 )
      {
        if ( v24 )
          return 3221226021LL;
        if ( !v30 )
        {
          v28 = 1;
          if ( ((unsigned int (__fastcall *)(__int64, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                           + *(_QWORD *)(a2 + 672)))(
                 v31,
                 v29,
                 v38,
                 v14) == -1 )
            return 3221226021LL;
        }
      }
    }
    return 3221225760LL;
  }
  else
  {
LABEL_62:
    *v12 = 1;
    return 3221226021LL;
  }
}

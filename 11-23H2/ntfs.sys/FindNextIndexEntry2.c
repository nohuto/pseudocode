/*
 * XREFs of FindNextIndexEntry2
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FindMoveableIndexRoot
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckIndexEntryFileReference
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

__int64 __fastcall FindNextIndexEntry2(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v9; // r9
  _LIST_ENTRY *Flink; // rax
  char v11; // r12
  __int64 Blink; // rdx
  bool v13; // r13
  __int64 *v14; // rax
  PVOID *v15; // rsi
  char IndexBuffer; // al
  unsigned __int16 *v17; // r14
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  void *v21; // r14
  unsigned __int64 v22; // rax
  PVOID *v23; // rax
  char v24; // al
  unsigned __int64 v25; // rax
  __int64 (__fastcall *v26)(_DWORD *, _QWORD); // rax
  int v27; // eax
  _QWORD *v28; // r12
  __int64 result; // rax
  __int64 v30; // rax
  char v31; // al
  __int64 v32; // r9
  int v33; // r8d
  int v34; // [rsp+20h] [rbp-69h]
  int v35; // [rsp+50h] [rbp-39h]
  __int64 v36; // [rsp+58h] [rbp-31h]
  _LIST_ENTRY *v37; // [rsp+60h] [rbp-29h]
  __int64 *v38; // [rsp+68h] [rbp-21h]
  _DWORD v39[2]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 *v40; // [rsp+78h] [rbp-11h]
  __int64 v41; // [rsp+80h] [rbp-9h]
  char *v42; // [rsp+88h] [rbp-1h]
  int v43; // [rsp+E0h] [rbp+57h]
  unsigned int Blink_high; // [rsp+F8h] [rbp+6Fh]

  v9 = 0LL;
  v43 = 0;
  Flink = a1[6].Flink;
  Blink_high = HIDWORD(Flink[48].Blink);
  v11 = a5 & 1;
  v37 = Flink[49].Flink;
  Blink = 0LL;
  v35 = a5 & 2;
  v36 = 0LL;
  v13 = (a5 & 4) != 0;
  if ( (a5 & 8) != 0 && a1[8].Blink == a1 )
  {
    if ( a1[6].Blink )
    {
      Blink = (__int64)a1[6].Blink;
    }
    v36 = Blink;
  }
  v14 = (__int64 *)&a6;
  if ( a6 )
  {
    v14 = a6;
  }
  v38 = v14;
  *(_BYTE *)v14 = 0;
  if ( *(_DWORD *)(a4 + 312) != *(_DWORD *)(a2 + 660) )
  {
    goto LABEL_65;
  }
  v15 = *(PVOID **)(a4 + 304);
  if ( *v15 )
  {
    goto LABEL_15;
  }
  if ( v15 != *(PVOID **)(a4 + 96) )
  {
    IndexBuffer = ReadIndexBuffer(a1, a2, 0LL, 5LL, a4, *(PVOID **)(a4 + 304));
    v9 = 0LL;
    if ( IndexBuffer )
    {
      goto LABEL_14;
    }
LABEL_65:
    *(_BYTE *)v38 = 1;
    return 3221226021LL;
  }
  FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a4);
  if ( v15[5] != *(PVOID *)(*(_QWORD *)(a4 + 8) + 8LL) )
  {
    goto LABEL_65;
  }
  v9 = 0LL;
LABEL_14:
  Blink = v36;
LABEL_15:
  v17 = (unsigned __int16 *)v15[3];
  while ( !Blink || !*(_BYTE *)(Blink + 68) )
  {
    if ( v13 )
    {
      v18 = v17[4];
      if ( !(_WORD)v18 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          Blink,
          (_LIST_ENTRY *)0x11E001419B8LL,
          0,
          v34,
          a2,
          a4,
          v15,
          0LL,
          0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1419B8u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1317304LL);
      }
      v17 = (unsigned __int16 *)((char *)v17 + v18);
      v19 = (unsigned __int64)v15[2];
      v15[3] = v17;
      if ( (unsigned __int64)v17 < v19 || (unsigned __int64)(v17 + 8) > v19 + *(unsigned int *)(v19 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 176) + 8LL,
          0x11F001419C3LL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x11F001419C3LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1419C3u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1317315LL);
      }
      while ( (v17[6] & 1) != 0 )
      {
        v20 = (unsigned __int64)v15;
        v15 += 8;
        v21 = *(void **)((char *)v17 + v17[4] - 8);
        if ( (unsigned __int64)v15 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle((__int64)a1, Blink, (_LIST_ENTRY *)0x12A001419D6LL, 0LL, v34, a2, a4, v20);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1419D6u);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            1317334LL);
        }
        _mm_lfence();
        if ( *v15 )
        {
          CcUnpinData(*v15);
          *v15 = 0LL;
        }
        ReadIndexBuffer(a1, a2, v21, 4LL, a4, v15);
        v22 = (unsigned __int64)v15[2];
        v17 = (unsigned __int16 *)v15[3];
        if ( (unsigned __int64)v17 < v22 || (unsigned __int64)(v17 + 8) > v22 + *(unsigned int *)(v22 + 8) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            *(_QWORD *)(a2 + 176) + 8LL,
            0x120001419E8LL,
            0,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264));
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x120001419E8LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1419E8u);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            1317352LL);
        }
        v9 = 0LL;
      }
      if ( v15 != *(PVOID **)(a4 + 96) && (*((_BYTE *)v15[2] + *(unsigned int *)v15[2] + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 176) + 8LL,
          0x12B001419FALL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12B001419FALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1419FAu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1317370LL);
      }
    }
    while ( (v17[6] & 2) != 0 )
    {
      v23 = *(PVOID **)(a4 + 96);
      if ( v15 == v23 )
      {
        return 3221226021LL;
      }
      v15 -= 8;
      if ( !*v15 )
      {
        if ( v15 == v23 )
        {
          FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a4);
          if ( v15[5] != *(PVOID *)(*(_QWORD *)(a4 + 8) + 8LL) )
          {
            goto LABEL_65;
          }
          v9 = 0LL;
        }
        else
        {
          v24 = ReadIndexBuffer(a1, a2, 0LL, 5LL, a4, v15);
          v9 = 0LL;
          if ( !v24 )
          {
            goto LABEL_65;
          }
        }
      }
      v17 = (unsigned __int16 *)v15[3];
      v25 = (unsigned __int64)v15[2];
      if ( (unsigned __int64)v17 < v25 || (unsigned __int64)(v17 + 8) > v25 + *(unsigned int *)(v25 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (__int64)a1,
          *(_QWORD *)(a2 + 176) + 8LL,
          0x12100141A4BLL,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12100141A4BLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141A4Bu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1317451LL);
      }
    }
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v39[1] = 0;
      v40 = v17 + 8;
      v39[0] = v17[5];
      v41 = 0LL;
      LODWORD(v42) = 0;
      if ( v11 )
      {
        v42 = (char *)v17 + *v17;
        LODWORD(v41) = v17[1];
        v26 = *(__int64 (__fastcall **)(_DWORD *, _QWORD))(a4 + 336);
        if ( !v26 )
        {
          goto LABEL_50;
        }
        v27 = v26(v39, *(_QWORD *)(a4 + 344));
        if ( !v27 )
        {
          goto LABEL_50;
        }
        if ( v27 == -1073741197 )
        {
          return 3221226021LL;
        }
        v43 = 1;
        v28 = (_QWORD *)(a2 + 672);
      }
      else
      {
        v28 = (_QWORD *)(a2 + 672);
        v43 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a2 + 664))(a3, v39, *(_QWORD *)(a2 + 672));
        if ( !v43 )
        {
          goto LABEL_50;
        }
      }
    }
    else
    {
      v28 = (_QWORD *)(a2 + 672);
      v30 = *(_QWORD *)(a2 + 672);
      LOBYTE(v9) = v35 != 0;
      if ( (a5 & 1) != 0 )
      {
        v31 = ((__int64 (__fastcall *)(_LIST_ENTRY *, __int64, unsigned __int16 *, __int64))*(&NtfsIsInExpression + v30))(
                v37,
                a3,
                v17,
                v9);
      }
      else
      {
        v31 = ((__int64 (__fastcall *)(_LIST_ENTRY *, __int64, unsigned __int16 *, __int64))*(&NtfsIsEqual + v30))(
                v37,
                a3,
                v17,
                v9);
      }
      if ( v31 )
      {
        NtfsCheckIndexEntryFileReference(a1, (__int64)v17, a2, v32);
LABEL_50:
        *(_QWORD *)(a4 + 304) = v15;
        result = 0LL;
        v15[3] = v17;
        return result;
      }
    }
    v13 = 1;
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v33 = v43;
    }
    else
    {
      v34 = 1;
      v33 = ((__int64 (__fastcall *)(_LIST_ENTRY *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues + *v28))(
              v37,
              Blink_high,
              a3,
              v17);
      v43 = v33;
    }
    Blink = v36;
    v9 = 0LL;
    if ( v33 != 1 )
    {
      if ( v33 )
      {
        return 3221226021LL;
      }
      if ( !v35 )
      {
        v34 = 1;
        if ( ((unsigned int (__fastcall *)(_LIST_ENTRY *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                               + *v28))(
               v37,
               Blink_high,
               a3,
               v17) == -1 )
        {
          return 3221226021LL;
        }
        Blink = v36;
        v9 = 0LL;
      }
    }
    v11 = a5 & 1;
  }
  return 3221225760LL;
}

/*
 * XREFs of sub_18013BA68 @ 0x18013BA68
 * Callers:
 *     sub_18013BDEC @ 0x18013BDEC (sub_18013BDEC.c)
 *     sub_18013C5BC @ 0x18013C5BC (sub_18013C5BC.c)
 *     sub_18013C5F0 @ 0x18013C5F0 (sub_18013C5F0.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     SleepEx @ 0x18004A370 (SleepEx.c)
 *     sub_1800778D8 @ 0x1800778D8 (sub_1800778D8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18013B674 @ 0x18013B674 (sub_18013B674.c)
 *     sub_18013BD48 @ 0x18013BD48 (sub_18013BD48.c)
 */

void sub_18013BA68()
{
  __int64 v0; // r8
  __int64 v1; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD *Heap; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  REGHANDLE v15; // rcx
  REGHANDLE v16; // rcx
  unsigned int v17; // [rsp+68h] [rbp-A0h] BYREF
  int v18; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v19; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-90h] BYREF
  int v22; // [rsp+7Ch] [rbp-8Ch] BYREF
  const CHAR *v23; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v24[272]; // [rsp+88h] [rbp-80h] BYREF
  IMAGE_DOS_HEADER *retaddr; // [rsp+1B0h] [rbp+A8h]

  RtlAcquireSRWLockExclusive(&stru_180384FA8);
  v1 = qword_180384FA0;
  if ( qword_180384FA0 )
  {
    while ( *(IMAGE_DOS_HEADER **)v1 != retaddr )
    {
      if ( !*(_DWORD *)(v1 + 8) )
      {
        v1 = *(_QWORD *)(v1 + 24);
        if ( v1 )
          continue;
      }
      if ( v1 )
        break;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    ProcessHeap = GetProcessHeap();
    Heap = RtlAllocateHeap(ProcessHeap, 0, 0x20uLL);
    v1 = (__int64)Heap;
    if ( !Heap )
      goto LABEL_25;
    Heap[2] = 0;
    *(_QWORD *)Heap = retaddr;
    v4 = MEMORY[0x7FFE0320];
    v5 = MEMORY[0x7FFE0004];
    Heap[4] = 0;
    Heap[5] = 0;
    Heap[3] = ((unsigned __int64)(v4 * v5) >> 24) - 60001;
    *((_QWORD *)Heap + 3) = qword_180384FA0;
    qword_180384FA0 = (__int64)Heap;
  }
  ++*(_DWORD *)(v1 + 16);
  ++*(_DWORD *)(v1 + 20);
  if ( (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)(v1 + 12) > 0xEA60 )
  {
    v6 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
    *(_DWORD *)(v1 + 12) = v6;
    v7 = sub_18013BD48(v6, v24, v0, &v18, &v17);
    v8 = v17;
    v9 = v7;
    if ( v7
      && retaddr >= &_ImageBase
      && (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v17) > &_ImageBase
      && retaddr <= (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v17) )
    {
      v10 = (_DWORD)retaddr - (unsigned int)&_ImageBase;
    }
    else
    {
      v10 = 0;
    }
    sub_1800778D8((ULONGLONG *)&dword_180380F18);
    if ( (unsigned int)dword_180380F18 > 5 && sub_18000AE20((__int64)&dword_180380F18, 0x400000000000LL) )
    {
      v19 = *(_DWORD *)(v1 + 20);
      v20 = *(_DWORD *)(v1 + 16);
      if ( v9 )
      {
        v17 = v8;
        v23 = v24;
        v14 = v18;
      }
      else
      {
        v17 = 0;
        v23 = "<unknown>";
        v14 = 0;
      }
      v18 = v14;
      v21 = v10;
      v22 = 6;
      sub_18013B674(
        v11,
        byte_180344DAD,
        v12,
        v13,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v18,
        (__int64)&v17,
        &v23,
        (__int64)&v20,
        (__int64)&v19);
    }
    v15 = qword_180380F38;
    qword_180380F38 = 0LL;
    dword_180380F18 = 0;
    EventUnregister_0(v15);
    *(_DWORD *)(v1 + 16) = 0;
    if ( *(_DWORD *)(v1 + 20) == 1 )
    {
      sub_1800778D8((ULONGLONG *)&dword_180380EE0);
      if ( dword_180380EE0 )
        SleepEx(0x3E8u, 0);
      v16 = qword_180380F00;
      qword_180380F00 = 0LL;
      dword_180380EE0 = 0;
      EventUnregister_0(v16);
    }
  }
LABEL_25:
  RtlReleaseSRWLockExclusive(&stru_180384FA8);
}

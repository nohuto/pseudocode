/*
 * XREFs of sub_180030E30 @ 0x180030E30
 * Callers:
 *     sub_18002D850 @ 0x18002D850 (sub_18002D850.c)
 *     sub_18002EB60 @ 0x18002EB60 (sub_18002EB60.c)
 *     sub_18002F4C0 @ 0x18002F4C0 (sub_18002F4C0.c)
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 * Callees:
 *     sub_1800114CC @ 0x1800114CC (sub_1800114CC.c)
 *     sub_18004B3C4 @ 0x18004B3C4 (sub_18004B3C4.c)
 *     sub_180072868 @ 0x180072868 (sub_180072868.c)
 */

__int64 __fastcall sub_180030E30(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // r13
  NTSTATUS appended; // edi
  int v8; // eax
  _UNICODE_STRING *v12; // r15
  int v13; // ebx
  void *v14; // rcx
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v17; // rbx
  __int64 v18; // rcx
  int v19; // ecx
  bool v20; // zf
  __int16 v21; // [rsp+28h] [rbp-40h]
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(const UNICODE_STRING **)(a2 + 16);
  appended = 0;
  v8 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  v12 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    appended = -1073741765;
    goto LABEL_12;
  }
  v13 = a1 & 0x300;
  if ( v13 == 768 )
    goto LABEL_26;
  v14 = *(void **)(a2 + 8);
  if ( !v14 )
  {
    *a3 = v13;
    goto LABEL_10;
  }
  appended = NtQueryKey(v14, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( appended >= 0 )
  {
    v8 = KeyInformation & 0xF01;
    KeyInformation = v8;
    if ( v13 || (v13 = v8 & 0x300, v13 != 768) )
    {
      *a3 = v13 | v8 & 0x401;
      if ( (v8 & 0x400) != 0 )
      {
        appended = 0;
LABEL_11:
        *a5 = *a3 != v8;
        goto LABEL_12;
      }
      appended = 0;
LABEL_10:
      if ( v13 == 512 )
      {
        Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
        v12 = Heap;
        if ( !Heap )
        {
          appended = -1073741801;
          goto LABEL_12;
        }
        *(_DWORD *)&Heap->Length = 135790592;
        v17 = Heap + 1;
        Heap[1].Length = 0;
        Heap->Buffer = &Heap[2].Length;
        Heap[1].MaximumLength = 2072;
        Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
        v18 = *(_QWORD *)(a2 + 8);
        if ( v18
          && ((appended = sub_180072868(v18, Heap), appended < 0)
           || (appended = RtlAppendUnicodeToString(v12, L"\\"), appended < 0))
          || (appended = RtlAppendUnicodeStringToString(v12, v6), appended < 0)
          || (v21 = sub_1800114CC(), appended = sub_18004B3C4(&off_180284E90, v12, &v12[1], a4, 512, v21), appended < 0) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
          v12 = 0LL;
          goto LABEL_12;
        }
        v19 = *(_DWORD *)(a4 + 8);
        if ( (v19 & 0x300) == 0 )
        {
          v19 |= *a3 & 0x300;
          *(_DWORD *)(a4 + 8) = v19;
        }
        v20 = *(_BYTE *)a4 == 0;
        v8 = KeyInformation;
        *a3 = v19;
        if ( !v20 )
        {
          *(_QWORD *)(a2 + 16) = v17;
          *(_QWORD *)(a2 + 8) = 0LL;
        }
      }
      goto LABEL_11;
    }
LABEL_26:
    appended = -1073741811;
  }
LABEL_12:
  *a6 = v12;
  return (unsigned int)appended;
}

/*
 * XREFs of ConstructKernelKeyPath @ 0x180030E30
 * Callers:
 *     Wow64NtCreateKey @ 0x18002D850 (Wow64NtCreateKey.c)
 *     LocalOpenLocalMachine @ 0x18002EB60 (LocalOpenLocalMachine.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F4C0 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 *     Wow64NtOpenKey @ 0x18005E860 (Wow64NtOpenKey.c)
 * Callees:
 *     Wow64DetectMachineTypeInternal @ 0x1800114CC (Wow64DetectMachineTypeInternal.c)
 *     Wow64RedirectKeyPathInternal @ 0x18004B2B4 (Wow64RedirectKeyPathInternal.c)
 *     GetKeyPath @ 0x180072758 (GetKeyPath.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // r13
  NTSTATUS KeyPath; // edi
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
  KeyPath = 0;
  v8 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  v12 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    KeyPath = -1073741765;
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
  KeyPath = NtQueryKey(v14, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( KeyPath >= 0 )
  {
    v8 = KeyInformation & 0xF01;
    KeyInformation = v8;
    if ( v13 || (v13 = v8 & 0x300, v13 != 768) )
    {
      *a3 = v13 | v8 & 0x401;
      if ( (v8 & 0x400) != 0 )
      {
        KeyPath = 0;
LABEL_11:
        *a5 = *a3 != v8;
        goto LABEL_12;
      }
      KeyPath = 0;
LABEL_10:
      if ( v13 == 512 )
      {
        Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
        v12 = Heap;
        if ( !Heap )
        {
          KeyPath = -1073741801;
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
          && ((KeyPath = GetKeyPath(v18, Heap), KeyPath < 0)
           || (KeyPath = RtlAppendUnicodeToString(v12, L"\\"), KeyPath < 0))
          || (KeyPath = RtlAppendUnicodeStringToString(v12, v6), KeyPath < 0)
          || (v21 = Wow64DetectMachineTypeInternal(),
              KeyPath = Wow64RedirectKeyPathInternal(&off_18027D000, v12, &v12[1], a4, 512, v21),
              KeyPath < 0) )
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
    KeyPath = -1073741811;
  }
LABEL_12:
  *a6 = v12;
  return (unsigned int)KeyPath;
}

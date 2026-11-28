/*
 * XREFs of ConstructKernelKeyPath @ 0x18004BE80
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x18004AF90 (BaseRegOpenKeyInternal.c)
 *     Wow64NtOpenKey @ 0x18004BD10 (Wow64NtOpenKey.c)
 *     LocalOpenLocalMachine @ 0x18004C8A0 (LocalOpenLocalMachine.c)
 *     Wow64NtCreateKey @ 0x18004CA10 (Wow64NtCreateKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FAF0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DCC (BaseRegDeleteKeyExInternal.c)
 *     OpenCombinedClassesRoot @ 0x1800CE1C0 (OpenCombinedClassesRoot.c)
 *     LocalOpenUsers @ 0x1800E0FC0 (LocalOpenUsers.c)
 * Callees:
 *     Wow64RedirectKeyPathInternal @ 0x1800B4800 (Wow64RedirectKeyPathInternal.c)
 *     Wow64DetectMachineTypeInternal @ 0x1800C6620 (Wow64DetectMachineTypeInternal.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  void **v6; // rsi
  int v7; // eax
  const UNICODE_STRING *v10; // r14
  _UNICODE_STRING *v12; // r12
  int v13; // ebx
  void *v14; // rcx
  NTSTATUS appended; // esi
  _UNICODE_STRING *Heap; // rax
  void *v18; // rcx
  ULONG *Buffer; // rcx
  int v20; // ecx
  __int16 v21; // [rsp+28h] [rbp-40h]
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v6 = (void **)(a2 + 8);
  v7 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 8) = 0;
  v10 = *(const UNICODE_STRING **)(a2 + 16);
  KeyInformation = 0;
  v12 = 0LL;
  if ( v10->Length && (*v6 == 0LL) != (*v10->Buffer == 92) )
  {
    appended = -1073741765;
    goto LABEL_13;
  }
  v13 = a1 & 0x300;
  if ( v13 == 768 )
    goto LABEL_28;
  v14 = *v6;
  if ( !*v6 )
  {
    *a3 = v13;
    goto LABEL_10;
  }
  ResultLength = 0;
  appended = NtQueryKey(v14, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( appended >= 0 )
  {
    v7 = KeyInformation & 0xF01;
    KeyInformation = v7;
    if ( v13 || (v13 = v7 & 0x300, v13 != 768) )
    {
      *a3 = v13 | v7 & 0x401;
      if ( (v7 & 0x400) != 0 )
        goto LABEL_11;
      v6 = (void **)(a2 + 8);
LABEL_10:
      if ( v13 == 512 )
      {
        Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
        v12 = Heap;
        if ( !Heap )
        {
          appended = -1073741801;
          goto LABEL_13;
        }
        *(_DWORD *)&Heap->Length = 135790592;
        Heap->Buffer = &Heap[2].Length;
        *(_DWORD *)&Heap[1].Length = 135790592;
        Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
        v18 = *v6;
        if ( *v6 )
        {
          ResultLength = 0;
          appended = NtQueryKey(v18, KeyNameInformation, &Heap[2], 0x818u, &ResultLength);
          if ( appended < 0 )
            goto LABEL_22;
          Buffer = (ULONG *)v12->Buffer;
          ResultLength = *Buffer;
          memmove_0(Buffer, Buffer + 1, ResultLength);
          v12->Length = ResultLength;
          appended = RtlAppendUnicodeToString(v12, L"\\");
          if ( appended < 0 )
            goto LABEL_22;
        }
        appended = RtlAppendUnicodeStringToString(v12, v10);
        if ( appended < 0
          || (v21 = Wow64DetectMachineTypeInternal(),
              appended = Wow64RedirectKeyPathInternal(&off_1801ADE50, v12, &v12[1], a4, 512, v21),
              appended < 0) )
        {
LABEL_22:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
          v12 = 0LL;
          goto LABEL_13;
        }
        v20 = *(_DWORD *)(a4 + 8);
        if ( (v20 & 0x300) == 0 )
        {
          v20 |= *a3 & 0x300;
          *(_DWORD *)(a4 + 8) = v20;
        }
        *a3 = v20;
        if ( *(_BYTE *)a4 )
        {
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_QWORD *)(a2 + 16) = v12 + 1;
        }
        v7 = KeyInformation;
        goto LABEL_12;
      }
LABEL_11:
      appended = 0;
LABEL_12:
      *a5 = *a3 != v7;
      goto LABEL_13;
    }
LABEL_28:
    appended = -1073741811;
  }
LABEL_13:
  *a6 = v12;
  return (unsigned int)appended;
}

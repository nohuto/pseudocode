/*
 * XREFs of sub_18005DE94 @ 0x18005DE94
 * Callers:
 *     sub_18005D4C8 @ 0x18005D4C8 (sub_18005D4C8.c)
 * Callees:
 *     sub_180004CB8 @ 0x180004CB8 (sub_180004CB8.c)
 *     sub_18005DFE8 @ 0x18005DFE8 (sub_18005DFE8.c)
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 *     wcsrchr @ 0x1800B21F8 (wcsrchr.c)
 */

__int64 __fastcall sub_18005DE94(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  USHORT v8; // bp
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v10; // rbx
  int v11; // eax
  NTSTATUS inited; // edi
  USHORT v14; // bp
  int v15; // eax
  HANDLE Handle[2]; // [rsp+30h] [rbp-38h] BYREF
  USHORT v17; // [rsp+70h] [rbp+8h] BYREF

  v8 = **(_WORD **)(a1 + 16) + 362;
  Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v8 + 16LL);
  v10 = Heap;
  if ( !Heap )
    return 3221225495LL;
  Heap->MaximumLength = v8;
  Heap->Buffer = &Heap[1].Length;
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v11 = sub_18005DFE8(a1, Heap, &v17);
  else
    v11 = sub_180004CB8(a1, Heap, &v17);
  *(_QWORD *)(a4 + 16) = v10;
  inited = v11;
  if ( v11 >= 0 )
  {
    *(_DWORD *)a4 = 48;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_DWORD *)(a4 + 24) = 64;
    *(_QWORD *)(a4 + 32) = 0LL;
    *(_QWORD *)(a4 + 40) = 0LL;
    if ( !a2 || !a3 )
    {
      v14 = v17;
      do
      {
        *wcsrchr(v10->Buffer, 0x5Cu) = 0;
        inited = RtlInitUnicodeStringEx(v10, v10->Buffer);
        if ( inited < 0 )
          break;
        v15 = sub_18005E970(Handle, 16LL, a4, 0LL, 0LL);
        inited = v15;
        if ( v15 >= 0 )
        {
          NtClose(Handle[0]);
          return (unsigned int)inited;
        }
      }
      while ( v15 == -1073741772 && v10->Length > v14 );
    }
  }
  return (unsigned int)inited;
}

/*
 * XREFs of sub_18007DF0C @ 0x18007DF0C
 * Callers:
 *     OpenPrivateNamespaceW @ 0x18007DDC0 (OpenPrivateNamespaceW.c)
 *     CreatePrivateNamespaceW @ 0x18007DE50 (CreatePrivateNamespaceW.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18007E0C0 @ 0x18007E0C0 (sub_18007E0C0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

char __fastcall sub_18007DF0C(const void **a1, __int64 a2, char a3)
{
  UNICODE_STRING *Heap; // rax
  UNICODE_STRING *v7; // rbx
  UNICODE_STRING *v8; // r14
  USHORT v9; // ax
  WCHAR *v10; // rax
  UNICODE_STRING **v11; // rax
  NTSTATUS v13; // ecx

  if ( (unsigned __int16)(*(_WORD *)a1 + 2) < *(_WORD *)a1 || (*(_BYTE *)a1 & 1) != 0 )
  {
    v13 = -1073741811;
    goto LABEL_9;
  }
  Heap = (UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x30uLL);
  v7 = Heap;
  if ( !Heap )
    goto LABEL_11;
  v8 = Heap + 1;
  v9 = *(_WORD *)a1 + 2;
  v7[1].Length = v9;
  v7[1].MaximumLength = v9;
  v10 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v7[1].Buffer = v10;
  if ( !v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
LABEL_11:
    v13 = -1073741670;
    goto LABEL_9;
  }
  memcpy(v10, a1[1], *(unsigned __int16 *)a1);
  v7[1].Buffer[((unsigned __int64)v8->Length >> 1) - 1] = 92;
  RtlAcquireSRWLockExclusive(&stru_1803838E0);
  if ( sub_18007E0C0(v7 + 1) )
  {
    RtlReleaseSRWLockExclusive(&stru_1803838E0);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7[1].Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v13 = -1073741635;
LABEL_9:
    sub_18002BF60(v13);
    return 0;
  }
  *(_QWORD *)&v7[2].Length = a2;
  LOBYTE(v7[2].Buffer) = a3;
  v11 = (UNICODE_STRING **)off_180380208;
  if ( *off_180380208 != (_UNKNOWN *)&off_180380200 )
    __fastfail(3u);
  *(_QWORD *)&v7->Length = &off_180380200;
  v7->Buffer = (PWCH)v11;
  *v11 = v7;
  off_180380208 = (_UNKNOWN **)v7;
  byte_1803834A0 = 1;
  RtlReleaseSRWLockExclusive(&stru_1803838E0);
  return 1;
}

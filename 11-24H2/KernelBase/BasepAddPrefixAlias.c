/*
 * XREFs of BasepAddPrefixAlias @ 0x1800F0A88
 * Callers:
 *     CreatePrivateNamespaceW @ 0x1800F08E0 (CreatePrivateNamespaceW.c)
 *     OpenPrivateNamespaceW @ 0x1800F09F0 (OpenPrivateNamespaceW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepFindPrefixAlias @ 0x1800F0C70 (BasepFindPrefixAlias.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

char __fastcall BasepAddPrefixAlias(const void **a1, __int64 a2, char a3)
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
    goto LABEL_10;
  }
  Heap = (UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x30uLL);
  v7 = Heap;
  if ( !Heap )
  {
LABEL_9:
    v13 = -1073741670;
LABEL_10:
    BaseSetLastNTError(v13);
    return 0;
  }
  v8 = Heap + 1;
  v9 = *(_WORD *)a1 + 2;
  v7[1].Length = v9;
  v7[1].MaximumLength = v9;
  v10 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v7[1].Buffer = v10;
  if ( !v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    goto LABEL_9;
  }
  memcpy_0(v10, a1[1], *(unsigned __int16 *)a1);
  v7[1].Buffer[((unsigned __int64)v8->Length >> 1) - 1] = 92;
  RtlAcquireSRWLockExclusive(&BasePrivatenamespaceLock);
  if ( BasepFindPrefixAlias(v7 + 1) )
  {
    RtlReleaseSRWLockExclusive(&BasePrivatenamespaceLock);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7[1].Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v13 = -1073741635;
    goto LABEL_10;
  }
  *(_QWORD *)&v7[2].Length = a2;
  LOBYTE(v7[2].Buffer) = a3;
  v11 = (UNICODE_STRING **)off_1803ADC80;
  if ( *off_1803ADC80 != (_UNKNOWN *)&BasePrefixList )
    __fastfail(3u);
  *(_QWORD *)&v7->Length = &BasePrefixList;
  v7->Buffer = (PWCH)v11;
  *v11 = v7;
  off_1803ADC80 = (_UNKNOWN **)v7;
  BaseUsePrivateNamespaces = 1;
  RtlReleaseSRWLockExclusive(&BasePrivatenamespaceLock);
  return 1;
}

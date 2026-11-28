/*
 * XREFs of IppCopyMfeKey @ 0x1C019AD64
 * Callers:
 *     IppNotifyMfeChange @ 0x1C019BC44 (IppNotifyMfeChange.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall IppCopyMfeKey(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r9
  __int64 v5; // r10
  size_t v6; // rdi
  const void *v7; // rdx
  void *v8; // rcx
  int v9; // ebp
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(v2 + 40);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  *a2 = *(_DWORD *)v2;
  v7 = *(const void **)(a1 + 24);
  v8 = a2 + 1;
  v9 = 8 * v6;
  if ( (int *)v5 == &Ipv4Global )
  {
    memmove(v8, v7, v6);
    memmove(a2 + 2, *(const void **)(a1 + 32), (unsigned int)v6);
    result = 16LL;
    a2[3] = v9;
  }
  else
  {
    memmove(v8, v7, v6);
    memmove(a2 + 5, *(const void **)(a1 + 32), v6);
    result = 40LL;
    a2[9] = v9;
  }
  return result;
}

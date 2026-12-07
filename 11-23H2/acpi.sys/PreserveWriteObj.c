/*
 * XREFs of PreserveWriteObj
 * Callers:
 *     <none>
 * Callees:
 *     HeapFree
 *     PushAccFieldObj
 */

__int64 __fastcall PreserveWriteObj(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // ebx
  _QWORD *v5; // rcx
  __int64 v7; // rax

  v3 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    goto LABEL_5;
  }
  switch ( *(_DWORD *)(a2 + 16) & 0xF )
  {
    case 0:
      ++*(_DWORD *)(a2 + 16);
      return (unsigned int)PushAccFieldObj(
                             a1,
                             (__int64)ReadFieldObj,
                             *(_QWORD *)(a2 + 32),
                             *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 8LL,
                             a2 + 56,
                             4u);
    case 1:
      v7 = *(_QWORD *)(a2 + 48) & *(_QWORD *)(a2 + 56);
      ++*(_DWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 40) |= v7;
      return (unsigned int)PushAccFieldObj(
                             a1,
                             (__int64)WriteFieldObj,
                             *(_QWORD *)(a2 + 32),
                             *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 8LL,
                             a2 + 40,
                             4u);
    case 2:
LABEL_5:
      v5 = *(_QWORD **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v5[1];
      HeapFree(v5, a2, a3);
      break;
  }
  return v3;
}

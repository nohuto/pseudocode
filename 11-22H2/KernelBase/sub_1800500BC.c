/*
 * XREFs of sub_1800500BC @ 0x1800500BC
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012DB04 @ 0x18012DB04 (sub_18012DB04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800500BC(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // rax
  void *v3; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Timeout.QuadPart = 0LL;
  if ( !a1 )
    return 0LL;
  v2 = *(_DWORD **)(a1 + 112);
  if ( v2 && *v2 )
    return 1LL;
  v3 = *(void **)(a1 + 128);
  if ( !v3 )
    return 0LL;
  LOBYTE(v1) = NtWaitForSingleObject(v3, 0, &Timeout) == 0;
  return v1;
}

/*
 * XREFs of BasepIsCopyCancelled @ 0x1800D1FEC
 * Callers:
 *     BasepCopySetContextAndCheckCallback @ 0x1800D1EA8 (BasepCopySetContextAndCheckCallback.c)
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepIsCopyCancelled(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rax
  void *v4; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Timeout.QuadPart = 0LL;
  if ( !a1 )
    return 0LL;
  v3 = *(_DWORD **)(a1 + 112);
  if ( v3 && *v3 )
    return 1LL;
  v4 = *(void **)(a1 + 128);
  if ( !v4 )
    return 0LL;
  LOBYTE(v1) = NtWaitForSingleObject(v4, 0, &Timeout) == 0;
  return v1;
}

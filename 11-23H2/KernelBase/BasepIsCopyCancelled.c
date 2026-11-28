/*
 * XREFs of BasepIsCopyCancelled @ 0x18004FFAC
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1801263F4 (BasepCopySetContextAndCheckCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepIsCopyCancelled(__int64 a1)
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

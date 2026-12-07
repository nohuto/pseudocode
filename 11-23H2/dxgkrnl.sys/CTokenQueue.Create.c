/*
 * XREFs of ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAUTokenQueueTableEntry@1@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CTokenQueue::Create(struct CTokenQueue **a1)
{
  _QWORD *v2; // rax

  v2 = operator new[](0x20uLL, 0x71744D54u, POOL_FLAG_PAGED);
  if ( v2 )
  {
    v2[2] = 0LL;
    *((_DWORD *)v2 + 6) = 0;
    v2[1] = v2;
    *v2 = v2;
  }
  *a1 = (struct CTokenQueue *)v2;
  return v2 == 0LL ? 0xC0000017 : 0;
}

/*
 * XREFs of AleDuplicateDeactivateNotifyContext @ 0x1C01646F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     InetInspectReferenceEndpoint @ 0x1C00DC7E0 (InetInspectReferenceEndpoint.c)
 */

__int64 __fastcall AleDuplicateDeactivateNotifyContext(__int64 a1, __int64 *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v8 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v6 = (__int64)v8;
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(32LL, 0x636E6441u, (__int64 *)&v8);
  v2 = v5;
  if ( !v5 )
  {
    v6 = (__int64)v8;
    *v8 = *(_OWORD *)a1;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)(a1 + 16);
    *(_DWORD *)(v6 + 4) = 1;
    *(_BYTE *)v6 = 1;
    InetInspectReferenceEndpoint(*(volatile signed __int32 **)(v6 + 16), *(_DWORD *)(v6 + 24));
LABEL_5:
    *a2 = v6;
  }
  return v2;
}

/*
 * XREFs of HalpErrorDeferredHandler
 * Callers:
 *     <none>
 * Callees:
 *     HalpFreeDrsPool
 *     HalpMemoryErrorDeferredHandler
 *     HalpPmemErrorDeferredHandler
 */

void __fastcall HalpErrorDeferredHandler(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm1
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  v2 = a2[1];
  v5 = *a2;
  v6 = v2;
  HalpFreeDrsPool((_DWORD *)(a1 - 8));
  if ( HIDWORD(v2) == 1 )
  {
    HalpMemoryErrorDeferredHandler((__int64)&v5);
  }
  else if ( HIDWORD(v6) == 2 )
  {
    HalpPmemErrorDeferredHandler((_DWORD **)&v5, v3, v4);
  }
}

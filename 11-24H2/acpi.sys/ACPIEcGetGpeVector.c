/*
 * XREFs of ACPIEcGetGpeVector
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIEcGetGpeVector(__int64 a1)
{
  __int64 *v2; // rdi
  int v4; // esi
  __int64 v5; // rdx
  void *v6; // r8
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v2 = AMLIGetNamedChild(*(__int64 **)(a1 + 56), 1162889055);
  if ( !v2 )
  {
    return 3221225524LL;
  }
  v9 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v4 = AMLIEvalNameSpaceObject(v2, (__int64)&v7, 0, 0LL);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v2);
  if ( v4 >= 0 )
  {
    if ( WORD1(v7) != 1 )
    {
      AMLIFreeDataBuffs((__int64)&v7, v5, v6);
      return 3222536207LL;
    }
    *(_DWORD *)(a1 + 48) = (unsigned __int8)v8;
    AMLIFreeDataBuffs((__int64)&v7, v5, v6);
  }
  return (unsigned int)v4;
}

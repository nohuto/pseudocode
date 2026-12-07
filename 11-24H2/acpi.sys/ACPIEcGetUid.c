/*
 * XREFs of ACPIEcGetUid
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

void __fastcall ACPIEcGetUid(__int64 a1)
{
  __int64 *v2; // rsi
  int v3; // ebx
  __int64 v4; // rdx
  void *v5; // r8
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  *(_DWORD *)(a1 + 16) = 0;
  v2 = AMLIGetNamedChild(*(__int64 **)(a1 + 56), 1145656671);
  if ( v2 )
  {
    v8 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v3 = AMLIEvalNameSpaceObject(v2, (__int64)&v6, 0, 0LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v2);
    if ( v3 >= 0 )
    {
      if ( WORD1(v6) == 1 )
      {
        *(_DWORD *)(a1 + 16) = (unsigned __int8)v7;
      }
      AMLIFreeDataBuffs((__int64)&v6, v4, v5);
    }
  }
}

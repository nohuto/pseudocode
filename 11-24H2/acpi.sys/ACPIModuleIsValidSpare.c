/*
 * XREFs of ACPIModuleIsValidSpare
 * Callers:
 *     <none>
 * Callees:
 *     ACPIEvaluateSpareDsm
 *     AMLIDereferenceHandleEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

char __fastcall ACPIModuleIsValidSpare(__int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // rcx
  char v4; // di
  __int64 v5; // rdx
  __int64 *v6; // rsi
  void *v7; // r8
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h]
  _BYTE *v12; // [rsp+40h] [rbp-30h]
  __int128 v13[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h]

  v2 = *(__int64 **)(a1 + 760);
  v12 = 0LL;
  v10 = 0LL;
  v4 = 0;
  v11 = 0LL;
  v6 = AMLIGetNamedChild(v2, 1297302623);
  if ( v6 )
  {
    v13[0] = 0LL;
    WORD1(v13[0]) = 1;
    v13[1] = a2;
    v14 = 0LL;
    v8 = ACPIEvaluateSpareDsm(v6, 1u, v13, (__int64)&v10);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
    if ( v8 >= 0 && (WORD1(v10) == 1 && !(_QWORD)v11 || WORD1(v10) == 2 && *v12 == 48) )
    {
      v4 = 1;
    }
  }
  AMLIFreeDataBuffs((__int64)&v10, v5, v7);
  return v4;
}

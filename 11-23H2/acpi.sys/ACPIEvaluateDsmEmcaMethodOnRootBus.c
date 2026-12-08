/*
 * XREFs of ACPIEvaluateDsmEmcaMethodOnRootBus
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIEvaluateDsmEmcaMethodOnRootBus(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  _QWORD *v4; // rcx
  int v5; // edi
  void *v6; // r8
  __int64 v7; // rcx
  _BYTE *v8; // rdx
  _QWORD *v9; // rcx
  void *v10; // r8
  __int64 v11; // rcx
  _QWORD v13[2]; // [rsp+38h] [rbp-19h] BYREF
  __int128 v14; // [rsp+48h] [rbp-9h] BYREF
  __int128 v15; // [rsp+58h] [rbp+7h] BYREF
  __int128 v16; // [rsp+68h] [rbp+17h]
  __int128 v17; // [rsp+78h] [rbp+27h]

  v2 = RootDeviceExtension;
  v13[0] = 0LL;
  *(_OWORD *)a2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v4 = *(_QWORD **)(v2 + 760);
  v14 = EMCA_DSM_UUID;
  v5 = ACPIAmliEvaluateDsm(v4, (__int64)&v14, 0, 0, &v15, v13);
  if ( v5 >= 0 )
  {
    v7 = v13[0];
    if ( *(_WORD *)(v13[0] + 2LL) == 3 )
    {
      v8 = *(_BYTE **)(v13[0] + 32LL);
      LOBYTE(v6) = *v8;
      *(_BYTE *)a2 = *v8;
    }
    dword_1C006F938 = 0;
    pszDest[0] = 0;
    FreeDataBuffs(v7, 1LL, v6);
    if ( *(_BYTE *)a2 == 3 )
    {
      v13[0] = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v9 = *(_QWORD **)(v2 + 760);
      v14 = EMCA_DSM_UUID;
      v5 = ACPIAmliEvaluateDsm(v9, (__int64)&v14, 0, 1u, &v15, v13);
      if ( v5 >= 0 )
      {
        v11 = v13[0];
        if ( *(_WORD *)(v13[0] + 2LL) == 1 )
        {
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(v13[0] + 16LL);
        }
        dword_1C006F938 = 0;
        pszDest[0] = 0;
        FreeDataBuffs(v11, 1LL, v10);
      }
    }
  }
  return (unsigned int)v5;
}

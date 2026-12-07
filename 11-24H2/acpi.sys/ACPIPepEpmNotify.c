/*
 * XREFs of ACPIPepEpmNotify
 * Callers:
 *     ACPIPepWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall ACPIPepEpmNotify(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 *v3; // rcx
  __int64 v4; // rdx
  void *v5; // r8
  PVOID P[2]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v8; // [rsp+48h] [rbp+7h] BYREF
  __int128 v9; // [rsp+58h] [rbp+17h] BYREF
  __int128 v10; // [rsp+68h] [rbp+27h]
  __int128 v11; // [rsp+78h] [rbp+37h]

  v2 = -1073741823;
  if ( a2 != -1 )
  {
    v3 = *(__int64 **)(a1 + 760);
    P[0] = 0LL;
    v9 = 0LL;
    LODWORD(v9) = 1;
    WORD5(v9) = 1;
    v10 = 0LL;
    DWORD2(v10) = a2;
    v11 = 0LL;
    LODWORD(v11) = 4;
    v8 = PEP_NOTIFICATIONS_DSM_EPM_UUID;
    v2 = ACPIAmliEvaluateDsm(v3, (__int64)&v8, 0, 2u, &v9, P);
    if ( v2 >= 0 )
    {
      AMLIFreeDataBuffs((__int64)P[0], v4, v5);
      ExFreePoolWithTag(P[0], 'RpcA');
    }
  }
  return (unsigned int)v2;
}

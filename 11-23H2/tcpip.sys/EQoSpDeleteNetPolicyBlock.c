/*
 * XREFs of EQoSpDeleteNetPolicyBlock
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSpCleanupNetPolicyBlocks
 *     EQoSpMergePolicyTableNetPolicies
 * Callees:
 *     EQoSCleanupQoSProfile
 *     EQoSDeleteAppName
 *     EQoSDeletePolicyOwner
 */

void __fastcall EQoSpDeleteNetPolicyBlock(_QWORD *P, _DWORD *a2)
{
  _QWORD **v4; // rcx
  PVOID *v5; // rax
  __int64 v6; // rcx
  __int64 i; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 *v10; // rdx
  __int64 **v11; // rax

  v4 = (_QWORD **)*P;
  if ( v4[1] != P || (v5 = (PVOID *)P[1], *v5 != P) )
  {
LABEL_19:
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  v6 = P[2];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
  {
    EQoSDeletePolicyOwner((_QWORD *)v6);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 8); i = (unsigned int)(i + 1) )
  {
    v8 = P[18 * i + 21];
    if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
    {
      EQoSDeleteAppName((_QWORD *)v8);
    }
    v9 = (__int64 *)P[18 * i + 22];
    if ( v9 )
    {
      if ( *((_DWORD *)v9 + 12) != -1 || v9[7] != -1 )
      {
        --*a2;
      }
      v10 = (__int64 *)*v9;
      if ( *(__int64 **)(*v9 + 8) != v9 )
      {
        goto LABEL_19;
      }
      v11 = (__int64 **)v9[1];
      if ( *v11 != v9 )
      {
        goto LABEL_19;
      }
      *v11 = v10;
      v10[1] = (__int64)v11;
      if ( _InterlockedDecrement((volatile signed __int32 *)v9 + 8) == 1 )
      {
        EQoSCleanupQoSProfile((void **)v9);
      }
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(P, 'nPQE');
}

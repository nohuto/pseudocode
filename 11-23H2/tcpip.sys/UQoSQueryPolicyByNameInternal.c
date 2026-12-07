/*
 * XREFs of UQoSQueryPolicyByNameInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSQueryPolicyByName
 * Callees:
 *     EQoSQueryActiveStoreNetPolicy
 *     memmove
 *     WPP_SF_
 *     WPP_SF_dZZDDD
 */

__int64 __fastcall UQoSQueryPolicyByNameInternal(__int64 a1, const void **a2, int a3, __int64 a4, unsigned int *a5)
{
  wchar_t *v5; // rbx
  char v6; // si
  unsigned int v11; // r12d
  __int64 v12; // rdx
  wchar_t *v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rdx
  unsigned int active; // edi
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  POOL_EXTENDED_PARAMETER v21; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0LL;
  v6 = 0;
  v11 = *a5;
  if ( WPP_GLOBAL_Control->Level >= 5u && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    v12 = *(unsigned __int16 *)a2;
    v21 = 0LL;
    v21.PreferredNode = 0;
    *(_BYTE *)&v21.0 = 1;
    v13 = (wchar_t *)ExAllocatePool3(POOL_FLAG_NON_PAGED, v12 + 16, 'QUQE', &v21, 1u);
    v5 = v13;
    if ( v13 )
    {
      *((_QWORD *)v13 + 1) = v13 + 8;
      v14 = *(unsigned __int16 *)a2;
      v13[1] = v14;
      *v13 = v14;
      memmove(v13 + 8, a2[1], v14);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 5u
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
    }
    v6 = 1;
  }
  active = EQoSQueryActiveStoreNetPolicy(0LL, a2, a1, (a3 & 2) != 0, (a3 & 4) != 0, a4, a5);
  if ( v6
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    LODWORD(v20) = *a5;
    LODWORD(v19) = v11;
    LODWORD(v18) = a3;
    WPP_SF_dZZDDD(WPP_GLOBAL_Control->Logger, v15, a1 + 40, active, (unsigned __int16 *)(a1 + 40), v5, v18, v19, v20);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'QUQE');
  }
  return active;
}

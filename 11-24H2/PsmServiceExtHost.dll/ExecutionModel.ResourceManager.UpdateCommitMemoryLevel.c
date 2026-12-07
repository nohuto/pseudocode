/*
 * XREFs of ?UpdateCommitMemoryLevel@ResourceManager@ExecutionModel@@UEAAJPEAU_RM_ACTIVITY_HOST@@W4_RM_COMMIT_LEVEL@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$equal_to@U_RM_PSM_HOST_INFO@@@utl@@QEBA_NAEBU_RM_PSM_HOST_INFO@@0@Z
 *     ??R?$hash@U_RM_PSM_HOST_INFO@@@utl@@QEBA_KAEBU_RM_PSM_HOST_INFO@@@Z
 */

NTSTATUS __fastcall ExecutionModel::ResourceManager::UpdateCommitMemoryLevel(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  const wchar_t *v7; // r15
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 *v13; // r12
  NTSTATUS result; // eax
  WNF_STATE_NAME v15; // rcx
  unsigned __int64 Buffer; // [rsp+30h] [rbp-28h] BYREF

  Buffer = 0LL;
  if ( a3 != a4 )
  {
    v7 = (const wchar_t *)(a2 + 88);
    if ( *(_QWORD *)(a1 + 184) )
    {
      v8 = utl::hash<_RM_PSM_HOST_INFO>::operator()(a1, a2 + 88);
      LOBYTE(v9) = *(_BYTE *)(a1 + 200);
      v10 = v8;
      v11 = *(_QWORD *)(a1 + 184) + 16 * (v8 & ((8LL << v9) - 1));
      v12 = *(__int64 **)v11;
      if ( *(_QWORD *)v11 )
      {
        v13 = **(__int64 ***)(v11 + 8);
        while ( v12 != v13 )
        {
          if ( v12[2] >= v10 )
          {
            if ( v12[2] > v10 )
            {
              return 0;
            }
            if ( utl::equal_to<_RM_PSM_HOST_INFO>::operator()(v9, v7, (const wchar_t *)v12 + 12) )
            {
              if ( v12 == (__int64 *)(a1 + 168) )
              {
                return 0;
              }
              v15.Value = v12[72];
              Buffer = __PAIR64__(a4, a3);
              result = RtlPublishWnfStateData(v15, 0LL, &Buffer, 8u, 0LL);
              if ( result >= 0 )
              {
                return 0;
              }
              return result;
            }
          }
          v12 = (__int64 *)*v12;
        }
      }
    }
  }
  return 0;
}

/*
 * XREFs of ?IsStreamingEffectsOverrideLooseMatch@CSharedStreamGroupProxy@@IEAA_NAEBV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEBV?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@3@@Z
 * Callers:
 *     ?CompareStreamingEffectsOverrideProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 * Callees:
 *     ??$_Construct_n@AEBQEAUAudioEffectInternal@@AEBQEAU1@@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAX_KAEBQEAUAudioEffectInternal@@1@Z
 *     ?_Tidy@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAXXZ
 *     ?GetEffectsFromMFXInstantiatedForStreaming@CSharedStreamGroupProxy@@UEAAJAEAV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@@Z
 */

char __fastcall CSharedStreamGroupProxy::IsStreamingEffectsOverrideLooseMatch(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v3; // r9
  char v7; // bl
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  __int64 i; // rcx
  __int64 j; // rax
  __int64 v12; // rdx
  __int64 k; // rdx
  __int64 m; // rcx
  __int64 v15; // rax
  bool v16; // zf
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h]
  __int128 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h]

  v3 = (_QWORD *)(a2 + 8);
  v7 = 0;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3);
  v18 = 0LL;
  v19 = 0LL;
  std::vector<AudioEffectInternal>::_Construct_n<AudioEffectInternal * const &,AudioEffectInternal * const &>(
    &v18,
    v8,
    (const void **)a2,
    v3);
  v9 = *((_QWORD *)&v18 + 1);
  for ( i = v18; i != v9; i += 24LL )
  {
    for ( j = *a3; j != a3[1]; j += 20LL )
    {
      v12 = *(_QWORD *)j - *(_QWORD *)i;
      if ( *(_QWORD *)j == *(_QWORD *)i )
      {
        v12 = *(_QWORD *)(j + 8) - *(_QWORD *)(i + 8);
      }
      if ( !v12 )
      {
        break;
      }
    }
    if ( j != a3[1] )
    {
      *(_DWORD *)(i + 20) = *(_DWORD *)(j + 16);
    }
  }
  v21 = 0LL;
  v20 = 0LL;
  CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForStreaming(a1 + 8, (__int64)&v20);
  for ( k = v18; k != *((_QWORD *)&v18 + 1); k += 24LL )
  {
    for ( m = v20; m != *((_QWORD *)&v20 + 1); m += 24LL )
    {
      v15 = *(_QWORD *)m - *(_QWORD *)k;
      if ( *(_QWORD *)m == *(_QWORD *)k )
      {
        v15 = *(_QWORD *)(m + 8) - *(_QWORD *)(k + 8);
      }
      if ( !v15 )
      {
        break;
      }
    }
    if ( m == *((_QWORD *)&v20 + 1) )
    {
      v16 = *(_DWORD *)(k + 20) == 0;
    }
    else
    {
      v16 = *(_DWORD *)(m + 20) == *(_DWORD *)(k + 20);
    }
    if ( !v16 )
    {
      goto LABEL_26;
    }
  }
  v7 = 1;
LABEL_26:
  std::vector<AudioEffectInternal>::_Tidy((__int64)&v20);
  std::vector<AudioEffectInternal>::_Tidy((__int64)&v18);
  return v7;
}

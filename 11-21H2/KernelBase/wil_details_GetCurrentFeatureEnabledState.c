/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState @ 0x1800F78E0
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1800F77D8 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 * Callees:
 *     wil_QueryFeatureState @ 0x1800F739C (wil_QueryFeatureState.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800F77B4 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  unsigned int v4; // edx
  _BOOL8 v6; // r8
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  __int64 *v11; // rdi
  __int64 v12; // rax
  char CachedFeatureEnabledState; // al
  bool v14; // zf
  int v15; // eax
  int v17; // [rsp+20h] [rbp-38h]
  __int128 v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 16);
  v6 = (unsigned __int8)(*(_BYTE *)(a1 + 20) - 2) <= 1u;
  v19 = 0LL;
  v20 = 0LL;
  HIDWORD(v21) = 0;
  v7 = -(int)wil_QueryFeatureState((__int64)&v19, v4, v6, a4, v17, a2);
  if ( ((32 * ((unsigned __int8)v19 & (unsigned __int8)-(v7 != 0) & 3)) & 0x60) != 0 )
  {
    v8 = 0;
    if ( (_DWORD)v19 == 2 )
      v8 = 16;
  }
  else
  {
    v8 = *(_BYTE *)(a1 + 23) != 0 ? 0x10 : 0;
  }
  v9 = ((_DWORD)v20 != 0 ? 0x100 : 0) | (HIDWORD(v20) != 0 ? 0x200 : 0) | (32
                                                                         * ((unsigned __int8)v19 & (unsigned __int8)-(v7 != 0) & 3)) | v8;
  v10 = v9 | (v9 >> 1) & 8;
  LODWORD(v21) = v10;
  if ( v9 & 8 | (v9 >> 1) & 8 )
  {
    v11 = *(__int64 **)(a1 + 24);
    if ( v11 )
    {
      do
      {
        v12 = *v11;
        if ( !*v11 )
          return v21;
        if ( *(_BYTE *)(v12 + 22) || *(_BYTE *)(v12 + 21) )
        {
          if ( (v10 & 8) == 0 )
            goto LABEL_16;
          v14 = *(_BYTE *)(v12 + 23) == 0;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(*(_DWORD **)v12, *v11);
          if ( (v10 & 8) == 0 )
            goto LABEL_16;
          v14 = (CachedFeatureEnabledState & 8) == 0;
        }
        if ( v14 )
        {
LABEL_16:
          v15 = 0;
          goto LABEL_17;
        }
        v15 = 8;
LABEL_17:
        ++v11;
        v10 = v15 | v10 & 0xFFFFFFF7;
        LODWORD(v21) = v10;
      }
      while ( (v10 & 8) != 0 );
    }
  }
  return v21;
}

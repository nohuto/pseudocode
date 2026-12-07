/*
 * XREFs of CmpLoadSystemVersionData
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpLoadLayerVersions
 *     CmpMergeVersionDescriptors
 *     ExFreePoolWithTag
 *     memset
 *     RtlCompareUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS CmpLoadSystemVersionData()
{
  __int64 *v0; // rdi
  int i; // ebx
  NTSTATUS result; // eax
  __int64 v3; // r8
  NTSTATUS LayerVersions; // esi
  __int64 v5; // r8
  int v6; // r14d
  int v7; // r15d
  __int64 v8; // rsi
  int v9; // edi
  PVOID *v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // [rsp+38h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-51h] BYREF
  PVOID P[16]; // [rsp+48h] [rbp-49h] BYREF

  KeyHandle = 0LL;
  v0 = CmpLayerVersions;
  CmpEditionVersion = 0LL;
  memset(CmpLayerVersions, 0, sizeof(CmpLayerVersions));
  CmpLayerVersionCount = 0;
  memset(P, 0, sizeof(P));
  i = 0;
  v14 = 0;
  result = ZwOpenKey(&KeyHandle, KEY_READ, (POBJECT_ATTRIBUTES)&stru_140002860);
  if ( result >= 0 )
  {
    LayerVersions = CmpLoadLayerVersions(
                      CmpLayerVersions,
                      &CmpLayerVersionCount,
                      v3,
                      KeyHandle,
                      (UNICODE_STRING *)&CmpBuildLayersString,
                      4088);
    if ( LayerVersions >= 0 )
    {
      CmpLoadLayerVersions(P, &v14, v5, KeyHandle, (UNICODE_STRING *)&CmpServicingLayersString, 64);
      if ( CmpLayerVersions[0] && (*(_DWORD *)(CmpLayerVersions[0] + 800) & 1) != 0 )
      {
        CmpEditionVersion = CmpLayerVersions[0];
      }
      v6 = 0;
      for ( i = v14; v6 < CmpLayerVersionCount; ++v0 )
      {
        v7 = 0;
        v8 = 0LL;
        if ( i > 0 )
        {
          while ( RtlCompareUnicodeString((PCUNICODE_STRING)(*v0 + 16), (PCUNICODE_STRING)P[v8] + 1, 1u) )
          {
            ++v7;
            ++v8;
            if ( v7 >= i )
            {
              goto LABEL_10;
            }
          }
          CmpMergeVersionDescriptors(*v0, (__int64)P[v8]);
        }
LABEL_10:
        ++v6;
      }
      if ( CmpEditionVersion )
      {
        v9 = 0;
        if ( i > 0 )
        {
          v10 = P;
          while ( RtlCompareUnicodeString((PCUNICODE_STRING)*v10 + 1, &CmpEditionTokenLayerString, 1u) )
          {
            ++v9;
            ++v10;
            if ( v9 >= i )
            {
              goto LABEL_16;
            }
          }
          CmpMergeVersionDescriptors(CmpEditionVersion, (__int64)P[v9]);
        }
LABEL_16:
        v11 = CmpEditionVersion;
        NtBuildNumber = *(_DWORD *)(CmpEditionVersion + 8) | 0xF0000000;
        *(_DWORD *)(MmWriteableSharedUserData + 608) = *(_DWORD *)(CmpEditionVersion + 8);
        NtBuildQfe = *(_DWORD *)(v11 + 12);
      }
      LayerVersions = 0;
    }
    v12 = i - 1;
    v13 = i - 1;
    if ( v12 >= 0 )
    {
      do
      {
        ExFreePoolWithTag(P[v13], 'dvMC');
        P[v13--] = 0LL;
      }
      while ( v13 >= 0 );
    }
    ZwClose(KeyHandle);
    return LayerVersions;
  }
  return result;
}

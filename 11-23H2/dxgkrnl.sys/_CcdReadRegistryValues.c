/*
 * XREFs of _CcdReadRegistryValues
 * Callers:
 *     ?_ReadPath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIQEAGPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _CcdOpenRegistrySubkey
 *     memmove
 */

__int64 __fastcall CcdReadRegistryValues(WCHAR *a1, const WCHAR *a2, const void *a3, unsigned int a4, __int64 a5)
{
  unsigned __int64 v5; // r15
  NTSTATUS v9; // eax
  unsigned __int32 v10; // esi
  SIZE_T v11; // rax
  __int64 v12; // rbp
  _RTL_QUERY_REGISTRY_TABLE *v13; // rax
  __int64 v14; // r8
  _RTL_QUERY_REGISTRY_TABLE *v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // r15
  PVOID *p_DefaultData; // rcx
  __int64 v19; // rdx
  _DWORD *v20; // rax
  NTSTATUS RegistryValues; // eax
  PCWSTR Path; // [rsp+68h] [rbp+10h] BYREF

  v5 = a4;
  Path = 0LL;
  if ( a2 && *a2 )
  {
    v9 = CcdOpenRegistrySubkey((HANDLE *)&Path, 0x20019u, a1, a2, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry5(2LL, v9, (__int64)a1, (__int64)a2, (__int64)a3, a5);
      return v10;
    }
  }
  else
  {
    Path = a1;
  }
  v11 = 56 * v5;
  v12 = v5;
  if ( !is_mul_ok(v5, 0x38uLL) )
  {
    v11 = -1LL;
  }
  v13 = (_RTL_QUERY_REGISTRY_TABLE *)operator new[](v11, 0x63644356u, POOL_FLAG_NON_PAGED);
  v14 = 56 * v5;
  v15 = v13;
  if ( v13 )
  {
    memmove(v13, a3, v14);
    v16 = v5 - 1;
    v17 = a5;
    if ( v16 )
    {
      p_DefaultData = &v15->DefaultData;
      v19 = v16;
      do
      {
        *(p_DefaultData - 2) = (char *)*(p_DefaultData - 2) + v17;
        v20 = *(p_DefaultData - 2);
        *((_DWORD *)p_DefaultData - 2) = 0x4000000;
        *p_DefaultData = 0LL;
        *((_DWORD *)p_DefaultData + 2) = 0;
        p_DefaultData += 7;
        *v20 = 0;
        --v19;
      }
      while ( v19 );
    }
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, v15, 0LL, 0LL);
    v10 = RegistryValues;
    if ( RegistryValues < 0 )
    {
      WdLogSingleEntry5(3LL, RegistryValues, (__int64)Path, (__int64)a3, v12, v17);
    }
    if ( Path != a1 )
    {
      ZwClose((HANDLE)Path);
    }
    operator delete(v15);
    return v10;
  }
  WdLogSingleEntry2(6LL, v5, v14);
  return 3221225495LL;
}

/*
 * XREFs of XilCoreCommonBuffer_Cleanup
 * Callers:
 *     CommonBuffer_WdfEvtCleanupCallback
 * Callees:
 *     WPP_RECORDER_SF_ddd
 */

NTSTATUS __fastcall XilCoreCommonBuffer_Cleanup(__int64 a1)
{
  NTSTATUS *v2; // rbx
  unsigned int i; // edi
  NTSTATUS result; // eax
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v2 = (NTSTATUS *)(a1 + 56);
  for ( i = 0; i < 2; ++i )
  {
    result = *v2;
    if ( *v2 != v2[1] && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = v2[1];
      LODWORD(v6) = *v2;
      LODWORD(v5) = i;
      result = WPP_RECORDER_SF_ddd(
                 *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                 3u,
                 8u,
                 0xAu,
                 (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
                 v5,
                 v6,
                 v7);
    }
    v2 += 16;
  }
  return result;
}

/*
 * XREFs of LdrpDoPostSnapWork
 * Callers:
 *     LdrpSnapModule
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpHandleTlsData
 *     LdrpLogInternal
 *     LdrpUnsuppressAddressTakenIat
 *     ZwProtectVirtualMemory
 */

int __fastcall LdrpDoPostSnapWork(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // ebx
  int result; // eax
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // eax
  ULONG v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  if ( !*(_QWORD *)(a1 + 112)
    || (result = ZwProtectVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   (PVOID *)(a1 + 112),
                   (PSIZE_T)(a1 + 120),
                   *(_DWORD *)(a1 + 144),
                   &v8),
        v3 = result,
        result >= 0) )
  {
    v5 = *(_QWORD **)(a1 + 160);
    if ( v5 && *v5 != *(_QWORD *)(a1 + 152) )
    {
      __fastfail(0x13u);
    }
    if ( *(_WORD *)(v1 + 110) || (result = LdrpHandleTlsData(v1), v3 = result, result >= 0) )
    {
      LOBYTE(v6) = LdrControlFlowGuardEnforcedWithExportSuppression();
      if ( v6 )
      {
        v7 = LdrpUnsuppressAddressTakenIat(*(char **)(v1 + 48), 0, 0);
        v3 = v7;
        if ( v7 < 0 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ntdll\\ldrsnap.c",
            585LL,
            "LdrpDoPostSnapWork",
            0,
            "LdrpDoPostSnapWork:Unable to unsuppress the export suppressed functions that are imported in the DLL based a"
            "t 0x%p.Status = 0x%x\n",
            *(const void **)(v1 + 48),
            v7);
        }
      }
      return v3;
    }
  }
  return result;
}

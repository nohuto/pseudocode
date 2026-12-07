/*
 * XREFs of LdrpValidateIntegrityContinuity
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpSetModuleSigningLevel
 *     NtCompareSigningLevels
 */

__int64 __fastcall LdrpValidateIntegrityContinuity(__int64 a1, void *a2, char a3)
{
  unsigned __int32 v3; // esi
  __int64 v6; // rax
  int v8; // ebx
  int v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 0;
  v9 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x400000) != 0
    || (v6 = *(_QWORD *)(a1 + 48)) != 0
    && ((*(_DWORD *)(v6 + 280) & 0x8000) != 0 || NtCompareSigningLevels(*(_BYTE *)(v6 + 284), 0xCu) >= 0) )
  {
    v8 = LdrpSetModuleSigningLevel(a2, *(_QWORD *)(a1 + 56), (ULONG *)&v9, 0xCu, &v10);
    if ( v8 >= 0 )
    {
      v3 = NtCompareSigningLevels(*(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL), 0xCu);
      if ( (v3 & 0x80000000) == 0 )
      {
        return v3;
      }
LABEL_17:
      LdrpLogIntegrityContinuityTelemetry(a1, v8, v9, v3, v10);
      return v3;
    }
    if ( v8 == -1073741701 || v8 == -1073740760 || v8 == -1073740285 || v8 == -1058471934 )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL) = 1;
    }
    else
    {
      if ( !LdrpEnforceIntegrityContinuity )
      {
        goto LABEL_17;
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL) = 1;
    }
    v3 = v8;
    goto LABEL_17;
  }
  return v3;
}

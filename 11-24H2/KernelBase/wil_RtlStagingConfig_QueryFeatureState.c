/*
 * XREFs of wil_RtlStagingConfig_QueryFeatureState @ 0x1800BE9C4
 * Callers:
 *     wil_QueryFeatureState @ 0x1800BE8D4 (wil_QueryFeatureState.c)
 *     ?should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z @ 0x1801804C0 (-should_load_experiment@details@fc@@YA_NAEBUexperiment@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, RTL_FEATURE_ID a2, int a3, _DWORD *a4)
{
  int v4; // edi
  unsigned int v7; // ebx
  NTSTATUS v8; // edx
  ULONG Flags; // ecx
  ULONGLONG v11; // [rsp+20h] [rbp-38h] BYREF
  _RTL_FEATURE_CONFIGURATION v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  v11 = 0LL;
  *(_QWORD *)&v12.FeatureId = 0LL;
  v12.VariantPayload = 0;
  v7 = 0;
  v8 = RtlQueryFeatureConfiguration(a2, (RTL_FEATURE_CONFIGURATION_TYPE)(a3 == 0), &v11, &v12);
  if ( !v8 )
  {
    Flags = v12.Flags;
    v7 = 1;
    *(_DWORD *)a1 = (v12.Flags >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(Flags) & 0x3F;
    *(_DWORD *)(a1 + 12) = v12.VariantPayload;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)Flags >> 14;
    *(_DWORD *)(a1 + 20) = (Flags >> 6) & 1;
LABEL_3:
    *(_DWORD *)(a1 + 16) = (Flags >> 7) & 1;
    goto LABEL_4;
  }
  if ( v8 == 279 )
  {
    Flags = v12.Flags;
    v7 = 1;
    goto LABEL_3;
  }
LABEL_4:
  if ( a4 )
  {
    LOBYTE(v4) = v8 != -2147483614;
    *a4 = v4;
  }
  return v7;
}

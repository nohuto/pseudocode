/*
 * XREFs of IsMSOSCompatibleIDFlagSet @ 0x1C002D0D4
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0028850 (GetPdoRegistryParameter.c)
 */

char __fastcall IsMSOSCompatibleIDFlagSet(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  int v4; // edx
  NTSTATUS PdoRegistryParameter; // ecx
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // [rsp+28h] [rbp-20h]
  ULONG v10; // [rsp+30h] [rbp-18h]
  NTSTATUS v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  LOBYTE(v10) = 1;
  v3 = *(_QWORD *)(a1 + 232);
  v11 = 0;
  v12 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(v3 + 24),
                           (const WCHAR *)L"EnumeratorFlag",
                           &v12,
                           4u,
                           &v11,
                           0LL,
                           v10);
  if ( PdoRegistryParameter >= 0 )
  {
    PdoRegistryParameter = v11;
    if ( v11 == 4 )
    {
      return v12 & 1;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 68;
      LOBYTE(v4) = 2;
      v6 = 8;
      goto LABEL_8;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 2;
    LOBYTE(v4) = 2;
    v7 = 67;
LABEL_8:
    LODWORD(v9) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v4, v6, v7, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids, v9);
  }
  return v1;
}

/*
 * XREFs of ParentFindAltConfiguration @ 0x1C002AA4C
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     GetPdoRegistryParameter @ 0x1C0027790 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindAltConfiguration(__int64 a1, _BYTE *a2)
{
  NTSTATUS PdoRegistryParameter; // eax
  int v5; // edx
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-20h]
  ULONG v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0;
  v10 = 0;
  LOBYTE(v9) = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(
                           *(_DEVICE_OBJECT **)(a1 + 24),
                           (const WCHAR *)L"AltConfigurationValue",
                           &v10,
                           4u,
                           &v11,
                           0LL,
                           v9);
  v6 = PdoRegistryParameter;
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v11 != 4 || (_BYTE)v10 == *a2 || (unsigned __int8)v10 >= *(_BYTE *)(a1 + 113) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v8) = v10;
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v5,
          8,
          70,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          v8);
      }
      return (unsigned __int32)-1073741811;
    }
    else
    {
      *a2 = v10;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v8) = PdoRegistryParameter;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v5, 1, 69, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, v8);
  }
  return v6;
}

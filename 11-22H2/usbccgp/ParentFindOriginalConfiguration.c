/*
 * XREFs of ParentFindOriginalConfiguration @ 0x1C00267D8
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     GetPdoRegistryParameter @ 0x1C0027790 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall ParentFindOriginalConfiguration(__int64 a1, _BYTE *a2)
{
  char v2; // bl
  __int64 v5; // rcx
  int PdoRegistryParameter; // eax
  int v7; // edx
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v10 = 0;
  v11 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v5, L"OriginalConfigurationValue", &v11, 4LL, &v10, 0LL, 0);
  if ( PdoRegistryParameter >= 0 )
  {
    if ( v10 == 4 )
    {
      v2 = v11;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 72, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = PdoRegistryParameter;
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v7, 8, 71, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, v9);
  }
  *a2 = v2;
  return 0LL;
}

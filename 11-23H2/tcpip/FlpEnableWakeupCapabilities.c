/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C008CCC0
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C008C974 (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01BDB70 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CC544 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v4; // edi
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // edx
  __int16 v10; // r9
  char v11; // cl
  bool v12; // zf
  bool v14; // zf
  int v15; // ecx
  bool v16; // zf
  int v17; // eax
  int v18; // ecx
  int v19; // [rsp+48h] [rbp-40h] BYREF
  __int128 v20; // [rsp+4Ch] [rbp-3Ch]

  v2 = *(_DWORD *)(a1 + 232);
  v4 = -1073741637;
  v20 = 0LL;
  if ( v2 > 0x13 )
    return v4;
  v5 = 524801;
  if ( !_bittest(&v5, v2) )
    return v4;
  switch ( *(_DWORD *)(a1 + 1020) )
  {
    case 1:
      goto LABEL_42;
    case 8:
      if ( *(_BYTE *)(a1 + 721) != 2
        || (*(_DWORD *)(a1 + 728) & 1) == 0
        || *(_DWORD *)(a1 + 732) < 0x10u
        || *(_DWORD *)(a1 + 736) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 764) - 3) > 1 )
      {
        goto LABEL_29;
      }
      v14 = (*(_DWORD *)(a1 + 776) & 1) == 0;
      goto LABEL_28;
    case 9:
LABEL_42:
      if ( *(_BYTE *)(a1 + 721) != 2
        || (*(_DWORD *)(a1 + 728) & 1) == 0
        || *(_DWORD *)(a1 + 732) < 0x10u
        || *(_DWORD *)(a1 + 736) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 764) - 3) > 1
        || (*(_BYTE *)(a1 + 748) & *(_BYTE *)(a1 + 776) & 3) != 3 )
      {
        goto LABEL_29;
      }
      goto LABEL_43;
    case 0xE:
      if ( *(_BYTE *)(a1 + 721) != 2
        || (*(_DWORD *)(a1 + 728) & 1) == 0
        || *(_DWORD *)(a1 + 732) < 0x10u
        || *(_DWORD *)(a1 + 736) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 764) - 3) > 1 )
      {
        goto LABEL_29;
      }
      v14 = (*(_BYTE *)(a1 + 748) & 3) != 3 || (*(_BYTE *)(a1 + 772) & 1) == 0;
LABEL_28:
      if ( v14 )
      {
LABEL_29:
        v15 = 0;
LABEL_30:
        *(_DWORD *)(a1 + 1028) = v15 | *(_DWORD *)(a1 + 1028) & 0xFFFFEFFF;
        break;
      }
LABEL_43:
      v15 = 4096;
      goto LABEL_30;
  }
  v6 = *(_DWORD *)(a1 + 1028);
  if ( (v6 & 0x8000) != 0 && (v6 & 0x1000) == 0 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Interface AOAC capability was revoked", a2);
  v7 = *(_DWORD *)(a1 + 1028);
  if ( (v7 & 0x1000) != 0 )
    *(_DWORD *)(a1 + 1028) = v7 | 0x8000;
  v8 = *(_DWORD *)(a1 + 728);
  v9 = v20;
  v10 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v19 = 1311360;
  v11 = v8 & 1;
  if ( (v8 & 1) != 0 )
  {
    v9 = v20 | 1;
    LODWORD(v20) = v20 | 1;
  }
  if ( v10 != 2 )
  {
    if ( (v8 & 8) == 0 )
      goto LABEL_14;
    v16 = (v8 & 0x800) == 0;
LABEL_47:
    if ( !v16 )
    {
      v17 = 516;
      if ( v10 != 2 )
        v17 = 2056;
      v11 = 1;
      LODWORD(v20) = v17 | v9;
    }
    goto LABEL_14;
  }
  if ( (v8 & 4) != 0 )
  {
    v16 = (v8 & 0x200) == 0;
    goto LABEL_47;
  }
LABEL_14:
  if ( v10 == 2 )
    v12 = (*(_DWORD *)(a1 + 748) & 1) == 0;
  else
    v12 = (*(_DWORD *)(a1 + 748) & 2) == 0;
  if ( v12 )
  {
    if ( !v11 )
      return v4;
  }
  else
  {
    DWORD1(v20) |= (v10 != 2) + 1;
  }
  v4 = FlpNdisRequestUnderReference(a1, 0, 1, -50265847, (__int64)&v19, 20, 0LL);
  if ( (v4 & 0x80000000) == 0 )
  {
    v18 = *(_DWORD *)(a1 + 1028);
    if ( (v18 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 780) = 2;
      *(_DWORD *)(a1 + 1028) = v18 | 0x400;
    }
  }
  return v4;
}

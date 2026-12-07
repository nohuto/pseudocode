/*
 * XREFs of FlpEnableWakeupCapabilities
 * Callers:
 *     FlpOpenAdapterComplete
 *     FlpSerializedWolCapabilitiesUpdateWorker
 * Callees:
 *     __security_check_cookie
 *     FlpNdisRequestUnderReference
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // edi
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // r8d
  int v8; // edx
  __int16 v9; // r9
  char v10; // cl
  bool v11; // zf
  bool v13; // zf
  int v14; // ecx
  bool v15; // zf
  int v16; // eax
  int v17; // ecx
  int v18; // [rsp+48h] [rbp-40h] BYREF
  __int128 v19; // [rsp+4Ch] [rbp-3Ch]

  v1 = *(_DWORD *)(a1 + 232);
  v3 = -1073741637;
  v19 = 0LL;
  if ( v1 > 0x13 )
  {
    return v3;
  }
  v4 = 524801;
  if ( !_bittest(&v4, v1) )
  {
    return v3;
  }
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
      v13 = (*(_DWORD *)(a1 + 776) & 1) == 0;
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
      v13 = (*(_BYTE *)(a1 + 748) & 3) != 3 || (*(_BYTE *)(a1 + 772) & 1) == 0;
LABEL_28:
      if ( v13 )
      {
LABEL_29:
        v14 = 0;
LABEL_30:
        *(_DWORD *)(a1 + 1028) = v14 | *(_DWORD *)(a1 + 1028) & 0xFFFFEFFF;
        break;
      }
LABEL_43:
      v14 = 4096;
      goto LABEL_30;
  }
  v5 = *(_DWORD *)(a1 + 1028);
  if ( (v5 & 0x8000) != 0 && (v5 & 0x1000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Interface AOAC capability was revoked");
  }
  v6 = *(_DWORD *)(a1 + 1028);
  if ( (v6 & 0x1000) != 0 )
  {
    *(_DWORD *)(a1 + 1028) = v6 | 0x8000;
  }
  v7 = *(_DWORD *)(a1 + 728);
  v8 = v19;
  v9 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v18 = 1311360;
  v10 = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    v8 = v19 | 1;
    LODWORD(v19) = v19 | 1;
  }
  if ( v9 != 2 )
  {
    if ( (v7 & 8) == 0 )
    {
      goto LABEL_14;
    }
    v15 = (v7 & 0x800) == 0;
LABEL_47:
    if ( !v15 )
    {
      v16 = 516;
      if ( v9 != 2 )
      {
        v16 = 2056;
      }
      v10 = 1;
      LODWORD(v19) = v16 | v8;
    }
    goto LABEL_14;
  }
  if ( (v7 & 4) != 0 )
  {
    v15 = (v7 & 0x200) == 0;
    goto LABEL_47;
  }
LABEL_14:
  if ( v9 == 2 )
  {
    v11 = (*(_DWORD *)(a1 + 748) & 1) == 0;
  }
  else
  {
    v11 = (*(_DWORD *)(a1 + 748) & 2) == 0;
  }
  if ( v11 )
  {
    if ( !v10 )
    {
      return v3;
    }
  }
  else
  {
    DWORD1(v19) |= (v9 != 2) + 1;
  }
  v3 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v18, 20, 0LL);
  if ( (v3 & 0x80000000) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 1028);
    if ( (v17 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 780) = 2;
      *(_DWORD *)(a1 + 1028) = v17 | 0x400;
    }
  }
  return v3;
}

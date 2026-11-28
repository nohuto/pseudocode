/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C00A4268
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01B2350 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // edi
  int v4; // ecx
  int v5; // eax
  int v6; // r8d
  int v7; // edx
  __int16 v8; // r9
  char v9; // cl
  bool v10; // zf
  bool v12; // zf
  int v13; // ecx
  bool v14; // zf
  int v15; // eax
  int v16; // ecx
  int v17; // [rsp+48h] [rbp-40h] BYREF
  __int128 v18; // [rsp+4Ch] [rbp-3Ch]

  v1 = *(_DWORD *)(a1 + 224);
  v3 = -1073741637;
  v18 = 0LL;
  if ( v1 > 0x13 )
    return v3;
  v4 = 524801;
  if ( !_bittest(&v4, v1) )
    return v3;
  if ( *(_DWORD *)(a1 + 1012) == 1 )
    goto LABEL_36;
  if ( *(_DWORD *)(a1 + 1012) != 8 )
  {
    if ( *(_DWORD *)(a1 + 1012) != 9 )
    {
      if ( *(_DWORD *)(a1 + 1012) != 14 )
        goto LABEL_7;
      if ( *(_BYTE *)(a1 + 713) != 2
        || (*(_DWORD *)(a1 + 720) & 1) == 0
        || *(_DWORD *)(a1 + 724) < 0x10u
        || *(_DWORD *)(a1 + 728) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 756) - 3) > 1 )
      {
        goto LABEL_28;
      }
      v12 = (*(_BYTE *)(a1 + 740) & 3) != 3 || (*(_BYTE *)(a1 + 764) & 1) == 0;
      goto LABEL_27;
    }
LABEL_36:
    if ( *(_BYTE *)(a1 + 713) != 2
      || (*(_DWORD *)(a1 + 720) & 1) == 0
      || *(_DWORD *)(a1 + 724) < 0x10u
      || *(_DWORD *)(a1 + 728) < 0x4Au
      || (unsigned int)(*(_DWORD *)(a1 + 756) - 3) > 1
      || (*(_BYTE *)(a1 + 740) & *(_BYTE *)(a1 + 768) & 3) != 3 )
    {
      goto LABEL_28;
    }
LABEL_42:
    v13 = 4096;
    goto LABEL_29;
  }
  if ( *(_BYTE *)(a1 + 713) != 2
    || (*(_DWORD *)(a1 + 720) & 1) == 0
    || *(_DWORD *)(a1 + 724) < 0x10u
    || *(_DWORD *)(a1 + 728) < 0x4Au
    || (unsigned int)(*(_DWORD *)(a1 + 756) - 3) > 1 )
  {
    goto LABEL_28;
  }
  v12 = (*(_DWORD *)(a1 + 768) & 1) == 0;
LABEL_27:
  if ( !v12 )
    goto LABEL_42;
LABEL_28:
  v13 = 0;
LABEL_29:
  *(_DWORD *)(a1 + 1020) = v13 | *(_DWORD *)(a1 + 1020) & 0xFFFFEFFF;
LABEL_7:
  v5 = *(_DWORD *)(a1 + 1020);
  if ( (v5 & 0x8000) == 0 )
    goto LABEL_8;
  if ( (v5 & 0x1000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM("Interface AOAC capability was revoked");
    v5 = *(_DWORD *)(a1 + 1020);
LABEL_8:
    if ( (v5 & 0x1000) == 0 )
      goto LABEL_9;
  }
  *(_DWORD *)(a1 + 1020) = v5 | 0x8000;
LABEL_9:
  v6 = *(_DWORD *)(a1 + 720);
  v7 = v18;
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v17 = 1311360;
  v9 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    v7 = v18 | 1;
    LODWORD(v18) = v18 | 1;
  }
  if ( v8 != 2 )
  {
    if ( (v6 & 8) == 0 )
      goto LABEL_13;
    v14 = (v6 & 0x800) == 0;
LABEL_47:
    if ( !v14 )
    {
      v15 = 516;
      if ( v8 != 2 )
        v15 = 2056;
      v9 = 1;
      LODWORD(v18) = v15 | v7;
    }
    goto LABEL_13;
  }
  if ( (v6 & 4) != 0 )
  {
    v14 = (v6 & 0x200) == 0;
    goto LABEL_47;
  }
LABEL_13:
  if ( v8 == 2 )
    v10 = (*(_DWORD *)(a1 + 740) & 1) == 0;
  else
    v10 = (*(_DWORD *)(a1 + 740) & 2) == 0;
  if ( v10 )
  {
    if ( !v9 )
      return v3;
  }
  else
  {
    DWORD1(v18) |= (v8 != 2) + 1;
  }
  v3 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v17, 20, 0LL);
  if ( (v3 & 0x80000000) == 0 )
  {
    v16 = *(_DWORD *)(a1 + 1020);
    if ( (v16 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 772) = 2;
      *(_DWORD *)(a1 + 1020) = v16 | 0x400;
    }
  }
  return v3;
}

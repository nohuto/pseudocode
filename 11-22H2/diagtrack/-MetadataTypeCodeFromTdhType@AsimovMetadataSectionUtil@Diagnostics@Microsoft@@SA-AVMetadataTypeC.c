/*
 * XREFs of ?MetadataTypeCodeFromTdhType@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA?AVMetadataTypeCode@23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180258D2C
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800878DC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800CFFA8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802578A0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::AsimovMetadataSectionUtil::MetadataTypeCodeFromTdhType(
        _BYTE *a1,
        int a2,
        int a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  bool v7; // zf
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  unsigned int v28; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 300 )
  {
    v21 = a2 - 301;
    if ( !v21 )
      goto LABEL_39;
    v22 = v21 - 1;
    if ( !v22 )
      goto LABEL_39;
    v23 = v22 - 1;
    if ( !v23 )
      goto LABEL_39;
    v24 = v23 - 1;
    if ( !v24 )
      goto LABEL_39;
    v25 = v24 - 1;
    if ( !v25 )
      goto LABEL_39;
    v26 = v25 - 1;
    if ( !v26 )
      goto LABEL_39;
    v27 = v26 - 1;
    if ( !v27 )
      goto LABEL_39;
    if ( v27 != 1 )
      goto LABEL_53;
    goto LABEL_52;
  }
  if ( a2 == 300 )
    goto LABEL_39;
  if ( a2 > 12 )
  {
    if ( a2 > 19 )
    {
      v16 = a2 - 20;
      if ( !v16 )
      {
        v7 = a3 == 23;
LABEL_42:
        if ( !v7 )
          goto LABEL_43;
        goto LABEL_39;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 != 2 )
              goto LABEL_53;
          }
        }
        goto LABEL_39;
      }
    }
    else
    {
      if ( a2 == 19 )
        goto LABEL_39;
      v12 = a2 - 13;
      if ( !v12 )
        goto LABEL_16;
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_39;
      v14 = v13 - 1;
      if ( !v14 )
      {
        *a1 = 8;
        return a1;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( (unsigned int)(v15 - 1) <= 1 )
        {
          *a1 = 9;
          return a1;
        }
        goto LABEL_53;
      }
    }
    goto LABEL_52;
  }
  if ( a2 == 12 )
    goto LABEL_23;
  if ( a2 > 6 )
  {
    v8 = a2 - 7;
    if ( !v8 )
      goto LABEL_13;
    v9 = v8 - 1;
    if ( !v9 )
      goto LABEL_43;
    v10 = v9 - 1;
    if ( !v10 )
    {
      *a1 = 4;
      return a1;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_53;
LABEL_23:
      *a1 = 6;
      return a1;
    }
LABEL_52:
    *a1 = 5;
    return a1;
  }
  if ( a2 == 6 )
  {
    v7 = a3 == 1;
    goto LABEL_42;
  }
  if ( !a2 )
    goto LABEL_39;
  v3 = a2 - 1;
  if ( !v3 )
    goto LABEL_39;
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_39;
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        goto LABEL_13;
LABEL_53:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA1,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovMetadataSectionUtil.h",
        (const char *)0x65E,
        v28);
    }
    if ( a3 != 1 )
    {
      if ( a3 == 13 )
      {
LABEL_16:
        *a1 = 7;
        return a1;
      }
LABEL_43:
      *a1 = 3;
      return a1;
    }
LABEL_39:
    *a1 = 1;
    return a1;
  }
LABEL_13:
  *a1 = 2;
  return a1;
}

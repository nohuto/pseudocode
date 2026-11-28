/*
 * XREFs of ?JsonTypeFromTdhType@Json@Utils@Diagnostics@Microsoft@@SA?AW4JsonType@@W4_TDH_IN_TYPE@@@Z @ 0x18025757C
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180256720 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180167D28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Json::JsonTypeFromTdhType(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 > 300 )
  {
    if ( a1 != 301 )
      goto LABEL_41;
    goto LABEL_40;
  }
  if ( a1 == 300 )
    return 245LL;
  if ( a1 <= 12 )
  {
    if ( a1 != 12 )
    {
      if ( a1 <= 6 )
      {
        if ( a1 != 6 )
        {
          if ( !a1 )
            return 252LL;
          v1 = a1 - 1;
          if ( v1 )
          {
            v2 = v1 - 1;
            if ( v2 )
            {
              v3 = v2 - 1;
              if ( !v3 )
                return 247LL;
              v4 = v3 - 1;
              if ( v4 )
              {
                if ( v4 == 1 )
                  return 247LL;
LABEL_41:
                v19 = wil::verify_hresult<long>(0x8007065E);
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x86,
                  (int)"onecore\\base\\telemetry\\utc\\include\\JsonUtils.h",
                  (const char *)v19,
                  v20);
              }
              return 246LL;
            }
LABEL_40:
            v18 = wil::verify_hresult<long>(0x8007065E);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x6A,
              (int)"onecore\\base\\telemetry\\utc\\include\\JsonUtils.h",
              (const char *)v18,
              v20);
          }
          return 245LL;
        }
        return 246LL;
      }
      v6 = a1 - 7;
      if ( !v6 )
        return 247LL;
      v7 = v6 - 1;
      if ( !v7 )
        return 246LL;
      v8 = v7 - 1;
      if ( !v8 )
        return 247LL;
      v9 = v8 - 1;
      if ( !v9 )
        return 246LL;
      if ( v9 != 1 )
        goto LABEL_41;
    }
    return 248LL;
  }
  if ( a1 > 19 )
  {
    v14 = a1 - 20;
    if ( !v14 )
      return 246LL;
    v15 = v14 - 1;
    if ( !v15 )
      return 246LL;
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
        goto LABEL_40;
      if ( v17 != 2 )
        goto LABEL_41;
      return 1LL;
    }
    return 245LL;
  }
  if ( a1 == 19 )
    return 245LL;
  v10 = a1 - 13;
  if ( !v10 )
    return 249LL;
  v11 = v10 - 1;
  if ( !v11 )
    return 1LL;
  v12 = v11 - 1;
  if ( !v12 )
    return 251LL;
  v13 = v12 - 1;
  if ( !v13 )
    return 246LL;
  if ( (unsigned int)(v13 - 1) > 1 )
    goto LABEL_41;
  return 250LL;
}

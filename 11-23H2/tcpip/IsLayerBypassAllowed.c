/*
 * XREFs of IsLayerBypassAllowed @ 0x1C00A985C
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A96C4 (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0056508 (WfpAleFreeMarshaledFqbnValue.c)
 *     BuildEnumConditions @ 0x1C0065B8C (BuildEnumConditions.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall IsLayerBypassAllowed(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11)
{
  __int64 LayerActionFromEnumTemplate; // rbx
  int v16; // [rsp+70h] [rbp-90h] BYREF
  __int128 v17; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+90h] [rbp-70h]
  __int16 v20; // [rsp+94h] [rbp-6Ch]
  __int128 v21; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v22[240]; // [rsp+B0h] [rbp-50h] BYREF

  v18 = 0LL;
  v16 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  v17 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, &v21)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v21, a2, 6, a3, 0, a9, a10, 0, (__int64)v22, &v16);
    v19 = -1;
    v18 = v22;
    HIDWORD(v17) = v16;
    *(_QWORD *)((char *)&v17 + 4) = 0x200000001LL;
    LOWORD(v17) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, &v17, a11);
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v21);
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, "IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}

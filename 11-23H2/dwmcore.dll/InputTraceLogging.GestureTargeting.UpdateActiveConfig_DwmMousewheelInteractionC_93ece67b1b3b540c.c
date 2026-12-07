/*
 * XREFs of ??$UpdateActiveConfig@UDwmMousewheelInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXAEBUDwmMousewheelInteractionConfigurationPrimitive@@@Z
 * Callers:
 *     ?UpdateActiveConfig@?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@QEAAXAEBUDwmMousewheelInteractionConfigurationPrimitive@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3333333333333AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall InputTraceLogging::GestureTargeting::UpdateActiveConfig<DwmMousewheelInteractionConfigurationPrimitive>(
        _DWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  const char *v10; // rax
  const char *v11; // rax
  const char *v12; // rax
  const char *v13; // rax
  const char *v14; // rax
  const char *v15; // rax
  const char *v16; // rax
  const char *v17; // rax
  const char *v18; // rax
  const char *v19; // rax
  __int64 v21; // [rsp+A0h] [rbp-80h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v33; // [rsp+100h] [rbp-20h] BYREF
  __int64 v34; // [rsp+128h] [rbp+8h] BYREF
  __int64 v35; // [rsp+130h] [rbp+10h] BYREF
  __int64 v36; // [rsp+138h] [rbp+18h] BYREF

  v2 = wil::details::static_lazy<InputTraceLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v2[1] > 4u )
  {
    LOBYTE(v2) = tlgKeywordOn(v2[1], 2048LL);
    if ( (_BYTE)v2 )
    {
      v5 = a1[2];
      LODWORD(v34) = a1[1];
      LODWORD(v35) = *a1;
      v6 = "StopInertia";
      if ( (v5 & 0x20000000) == 0 )
      {
        v6 = word_18033C470;
      }
      v36 = (__int64)v6;
      v7 = "DisableGestures";
      if ( (v5 & 0x10000000) == 0 )
      {
        v7 = word_18033C470;
      }
      v21 = (__int64)v7;
      v8 = "Wheel";
      if ( (v5 & 0x8000) == 0 )
      {
        v8 = word_18033C470;
      }
      v22 = (__int64)v8;
      v9 = "Hover";
      if ( (v5 & 0x400) == 0 )
      {
        v9 = word_18033C470;
      }
      v23 = (__int64)v9;
      v10 = "Eraser";
      if ( (v5 & 0x200) == 0 )
      {
        v10 = word_18033C470;
      }
      v24 = (__int64)v10;
      v11 = "Button";
      if ( (v5 & 0x100) == 0 )
      {
        v11 = word_18033C470;
      }
      v25 = (__int64)v11;
      v12 = "Hold";
      if ( (v5 & 0x80u) == 0 )
      {
        v12 = word_18033C470;
      }
      v26 = (__int64)v12;
      v13 = "Tap";
      if ( (v5 & 0x40) == 0 )
      {
        v13 = word_18033C470;
      }
      v27 = (__int64)v13;
      v14 = "Zoom-";
      if ( (v5 & 0x20) == 0 )
      {
        v14 = word_18033C470;
      }
      v28 = (__int64)v14;
      v15 = "Zoom+";
      if ( (v5 & 0x10) == 0 )
      {
        v15 = word_18033C470;
      }
      v29 = (__int64)v15;
      v16 = "PanY-";
      if ( (v5 & 8) == 0 )
      {
        v16 = word_18033C470;
      }
      v30 = (__int64)v16;
      v17 = "PanY+";
      if ( (v5 & 4) == 0 )
      {
        v17 = word_18033C470;
      }
      v31 = (__int64)v17;
      v18 = "PanX-";
      if ( (v5 & 2) == 0 )
      {
        v18 = word_18033C470;
      }
      v32 = (__int64)v18;
      v19 = "PanX+";
      if ( (v5 & 1) == 0 )
      {
        v19 = word_18033C470;
      }
      v33 = (__int64)v19;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v4,
                     (unsigned __int8 *)dword_18037E0EF,
                     v3,
                     v4,
                     (const char **)&v33,
                     (const char **)&v32,
                     (const char **)&v31,
                     (const char **)&v30,
                     (const char **)&v29,
                     (const char **)&v28,
                     (const char **)&v27,
                     (const char **)&v26,
                     (const char **)&v25,
                     (const char **)&v24,
                     (const char **)&v23,
                     (const char **)&v22,
                     (const char **)&v21,
                     (const char **)&v36,
                     (__int64)&v35,
                     (__int64)&v34);
    }
  }
  return (char)v2;
}

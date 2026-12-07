/*
 * XREFs of ?_UploadTelemetryData@KeyboardInputTelemetry@@AEAAXXZ
 * Callers:
 *     ?_BeginKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXI@Z
 *     ?_UpdateTelemetryBuffer@KeyboardInputTelemetry@@AEAAX_NK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@444444444444444444444444444444444444@Z
 *     ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 *     _tlgKeywordOn
 *     memset
 */

void __fastcall KeyboardInputTelemetry::_UploadTelemetryData(KeyboardInputTelemetry *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int KeyboardInputLatency; // eax
  unsigned int v5; // edx
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+150h] [rbp-80h] BYREF
  int v13; // [rsp+154h] [rbp-7Ch] BYREF
  int v14; // [rsp+158h] [rbp-78h] BYREF
  int v15; // [rsp+15Ch] [rbp-74h] BYREF
  int v16; // [rsp+160h] [rbp-70h] BYREF
  int v17; // [rsp+164h] [rbp-6Ch] BYREF
  int v18; // [rsp+168h] [rbp-68h] BYREF
  int v19; // [rsp+16Ch] [rbp-64h] BYREF
  int v20; // [rsp+170h] [rbp-60h] BYREF
  int v21; // [rsp+174h] [rbp-5Ch] BYREF
  int v22; // [rsp+178h] [rbp-58h] BYREF
  int v23; // [rsp+17Ch] [rbp-54h] BYREF
  int v24; // [rsp+180h] [rbp-50h] BYREF
  int v25; // [rsp+184h] [rbp-4Ch] BYREF
  int v26; // [rsp+188h] [rbp-48h] BYREF
  int v27; // [rsp+18Ch] [rbp-44h] BYREF
  int v28; // [rsp+190h] [rbp-40h] BYREF
  int v29; // [rsp+194h] [rbp-3Ch] BYREF
  int v30; // [rsp+198h] [rbp-38h] BYREF
  int v31; // [rsp+19Ch] [rbp-34h] BYREF
  int v32; // [rsp+1A0h] [rbp-30h] BYREF
  int v33; // [rsp+1A4h] [rbp-2Ch] BYREF
  int v34; // [rsp+1A8h] [rbp-28h] BYREF
  int v35; // [rsp+1ACh] [rbp-24h] BYREF
  int v36; // [rsp+1B0h] [rbp-20h] BYREF
  int v37; // [rsp+1B4h] [rbp-1Ch] BYREF
  int v38; // [rsp+1B8h] [rbp-18h] BYREF
  int v39; // [rsp+1BCh] [rbp-14h] BYREF
  int v40; // [rsp+1C0h] [rbp-10h] BYREF
  int v41; // [rsp+1C4h] [rbp-Ch] BYREF
  int v42; // [rsp+1C8h] [rbp-8h] BYREF
  int v43; // [rsp+1CCh] [rbp-4h] BYREF
  int v44; // [rsp+1D0h] [rbp+0h] BYREF
  const WCHAR *v45; // [rsp+1D8h] [rbp+8h] BYREF
  int v46; // [rsp+200h] [rbp+30h] BYREF
  int v47; // [rsp+208h] [rbp+38h] BYREF
  int v48; // [rsp+210h] [rbp+40h] BYREF
  int v49; // [rsp+218h] [rbp+48h] BYREF

  v2 = SGDGetUserSessionState(this);
  v3 = v2 + 14168;
  if ( *(_DWORD *)(v2 + 14176) )
  {
    KeyboardInputLatency = KeyboardInputTelemetry::GetKeyboardInputLatency(*(_QWORD *)v3);
    v5 = *(_DWORD *)(v3 + 12);
    v6 = v5 + *(_DWORD *)(v3 + 8);
    if ( v6 >= v5 )
    {
      v7 = *(_DWORD *)(v3 + 20);
      v8 = v7 + KeyboardInputLatency;
      if ( v8 >= v7 )
      {
        ++*(_DWORD *)(v3 + 16);
        *(_DWORD *)(v3 + 20) = v8;
        *(_DWORD *)(v3 + 12) = v6;
      }
    }
    *(_DWORD *)(v3 + 8) = 0;
  }
  if ( (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
  {
    v46 = *((_DWORD *)this + 5);
    v47 = *((_DWORD *)this + 3);
    v48 = *((_DWORD *)this + 4);
    v49 = *((_DWORD *)this + 29);
    v12 = *((_DWORD *)this + 28);
    v13 = *((_DWORD *)this + 27);
    v14 = *((_DWORD *)this + 26);
    v15 = *((_DWORD *)this + 25);
    v16 = *((_DWORD *)this + 24);
    v17 = *((_DWORD *)this + 23);
    v18 = *((_DWORD *)this + 22);
    v19 = *((_DWORD *)this + 21);
    v20 = *((_DWORD *)this + 20);
    v21 = *((_DWORD *)this + 19);
    v22 = *((_DWORD *)this + 18);
    v23 = *((_DWORD *)this + 17);
    v24 = *((_DWORD *)this + 16);
    v25 = *((_DWORD *)this + 15);
    v26 = *((_DWORD *)this + 14);
    v27 = *((_DWORD *)this + 45);
    v28 = *((_DWORD *)this + 44);
    v29 = *((_DWORD *)this + 43);
    v30 = *((_DWORD *)this + 42);
    v31 = *((_DWORD *)this + 41);
    v32 = *((_DWORD *)this + 40);
    v33 = *((_DWORD *)this + 39);
    v34 = *((_DWORD *)this + 38);
    v35 = *((_DWORD *)this + 37);
    v36 = *((_DWORD *)this + 36);
    v37 = *((_DWORD *)this + 35);
    v38 = *((_DWORD *)this + 34);
    v39 = *((_DWORD *)this + 33);
    v40 = *((_DWORD *)this + 32);
    v41 = *((_DWORD *)this + 31);
    v42 = *((_DWORD *)this + 30);
    v43 = *((_DWORD *)this + 46);
    v44 = v43;
    v45 = (const WCHAR *)((char *)this + 24);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      byte_1C024DCEA,
      v10,
      v11,
      &v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v46);
  }
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  memset((char *)this + 56, 0, 0x80uLL);
}

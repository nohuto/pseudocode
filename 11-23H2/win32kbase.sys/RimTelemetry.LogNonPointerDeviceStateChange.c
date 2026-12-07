/*
 * XREFs of ?LogNonPointerDeviceStateChange@RimTelemetry@@CAXHGGPEBG0H0AEBU_GUID@@_KEEEQEAXJJJ22HH@Z
 * Callers:
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U6@U6@U5@U3@U3@U3@U5@U5@U3@U3@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@88755577557@Z
 *     _tlgKeywordOn
 */

void __fastcall RimTelemetry::LogNonPointerDeviceStateChange(
        int a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6,
        const unsigned __int16 *a7,
        const struct _GUID *a8,
        unsigned __int64 a9,
        char a10,
        char a11,
        char a12,
        const struct _GUID *a13,
        int a14,
        int a15,
        int a16,
        const WCHAR *a17,
        const WCHAR *a18,
        int a19,
        int a20)
{
  __int64 v20; // rcx
  __int64 v21; // r8
  const WCHAR *v22; // r9
  __int16 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // r8
  const WCHAR *v26; // r9
  __int16 v27; // r10
  char v28; // [rsp+C0h] [rbp-80h] BYREF
  char v29; // [rsp+C1h] [rbp-7Fh] BYREF
  __int16 v30; // [rsp+C2h] [rbp-7Eh] BYREF
  _WORD v31[2]; // [rsp+C4h] [rbp-7Ch] BYREF
  int v32; // [rsp+C8h] [rbp-78h] BYREF
  int v33; // [rsp+CCh] [rbp-74h] BYREF
  int v34; // [rsp+D0h] [rbp-70h] BYREF
  int v35; // [rsp+D4h] [rbp-6Ch] BYREF
  int v36; // [rsp+D8h] [rbp-68h] BYREF
  int v37; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v39; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v40; // [rsp+F0h] [rbp-50h] BYREF
  const struct _GUID *v41; // [rsp+F8h] [rbp-48h] BYREF
  unsigned __int64 v42; // [rsp+100h] [rbp-40h] BYREF
  const struct _GUID *v43; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v44; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v45; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v46[2]; // [rsp+120h] [rbp-20h] BYREF
  char v47; // [rsp+140h] [rbp+0h] BYREF

  if ( a1 )
  {
    if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x800000000000LL) )
    {
      v32 = a20;
      v33 = a19;
      v39 = a18;
      v40 = a17;
      v34 = a16;
      v35 = a15;
      v36 = a14;
      v41 = a13;
      v47 = a12;
      v28 = a11;
      v29 = a10;
      v42 = a9;
      v43 = a8;
      v44 = a7;
      v37 = a6;
      v45 = a5;
      v38 = 2048LL;
      v46[0] = v22;
      v30 = v21;
      v31[0] = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v20,
        byte_1C024E7D2,
        v21,
        (__int64)v22,
        (__int64)v31,
        (__int64)&v30,
        v46,
        &v45,
        (__int64)&v37,
        &v44,
        (__int64 *)&v43,
        (__int64)&v42,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v47,
        (__int64)&v41,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v38);
    }
  }
  else if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x800000000000LL) )
  {
    v37 = a20;
    v36 = a19;
    v45 = a18;
    v44 = a17;
    v35 = a16;
    v34 = a15;
    v33 = a14;
    v43 = a13;
    v47 = a12;
    v29 = a11;
    v28 = a10;
    v42 = a9;
    v41 = a8;
    v40 = a7;
    v32 = a6;
    v39 = a5;
    v46[0] = (const WCHAR *)2048;
    v38 = (__int64)v26;
    v31[0] = v25;
    v30 = v27;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v24,
      byte_1C024E3BF,
      v25,
      (__int64)v26,
      (__int64)&v30,
      (__int64)v31,
      (const WCHAR **)&v38,
      &v39,
      (__int64)&v32,
      &v40,
      (__int64 *)&v41,
      (__int64)&v42,
      (__int64)&v28,
      (__int64)&v29,
      (__int64)&v47,
      (__int64)&v43,
      (__int64)&v33,
      (__int64)&v34,
      (__int64)&v35,
      (__int64)&v44,
      (__int64)&v45,
      (__int64)&v36,
      (__int64)&v37,
      (__int64)v46);
  }
}

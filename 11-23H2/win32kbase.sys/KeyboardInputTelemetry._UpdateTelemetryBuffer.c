/*
 * XREFs of ?_UpdateTelemetryBuffer@KeyboardInputTelemetry@@AEAAX_NK@Z
 * Callers:
 *     ?EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@SAXPEAUtagQMSG@@_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?_UploadTelemetryData@KeyboardInputTelemetry@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall KeyboardInputTelemetry::_UpdateTelemetryBuffer(
        KeyboardInputTelemetry *this,
        unsigned __int8 a2,
        unsigned int a3)
{
  unsigned int v4; // eax
  unsigned int *v6; // rcx
  __int64 v7; // r14
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch] BYREF
  int v15; // [rsp+48h] [rbp-38h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v17[8]; // [rsp+58h] [rbp-28h] BYREF

  v17[7] = -1;
  v4 = 0;
  v17[0] = 10;
  v17[1] = 20;
  v17[2] = 30;
  v6 = v17;
  v17[3] = 40;
  v17[4] = 50;
  v17[5] = 60;
  v17[6] = 100;
  while ( a3 > *v6 )
  {
    ++v4;
    ++v6;
    if ( v4 >= 8 )
    {
      goto LABEL_9;
    }
  }
  v7 = (int)v4 + 8LL * a2;
  v8 = *((_DWORD *)this + 2 * v7 + 14);
  v9 = 8 * v7;
  if ( v8 + 1 < v8 || *(_DWORD *)((char *)this + v9 + 60) + a3 < *(_DWORD *)((char *)this + v9 + 60) || v8 >= 0x3E8 )
  {
    KeyboardInputTelemetry::_UploadTelemetryData(this);
  }
  ++*((_DWORD *)this + 2 * v7 + 14);
  *(_DWORD *)((char *)this + v9 + 60) += a3;
LABEL_9:
  if ( a3 > 0xC8 && (unsigned int)dword_1C027E3D8 > 5 && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
  {
    v14 = *((_DWORD *)this + 46);
    v15 = v14;
    v16 = (const WCHAR *)((char *)this + 24);
    v13 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_1C024E055,
      v11,
      v12,
      &v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13);
  }
}

/*
 * XREFs of ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 * Callers:
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEInjectDeviceInput
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     SynthesizeMitTouchInput
 *     SynthesizeTouchInputContainer
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?InjectionSourceToString@InputTraceLogging@@CAPEBDW4InputTracing_RimInjectionSource@@@Z
 *     ?PointerDeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RIM::InjectInput(__int64 a1)
{
  char v2; // cl
  __int64 v3; // r9
  __int64 v4; // rcx
  int v5; // eax
  BOOL v6; // eax
  __int64 v7; // rdx
  int v8; // r10d
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // r8d
  __int64 v17; // r9
  int v18; // r10d
  const char *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 *v22; // rdx
  int v23; // r8d
  __int64 v24; // r9
  int v25; // r10d
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  __int64 v29; // [rsp+68h] [rbp-8h] BYREF
  __int64 v30; // [rsp+80h] [rbp+10h] BYREF
  __int64 v31; // [rsp+98h] [rbp+28h] BYREF

  v2 = *(_BYTE *)(a1 + 48);
  if ( v2 == 2 )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x80u) == 0 )
    {
      if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
      {
        v13 = *(_QWORD *)(v11 + 464);
        LODWORD(v30) = *(unsigned __int16 *)(v13 + 18);
        LODWORD(v31) = *(unsigned __int16 *)(v13 + 16);
        v29 = (__int64)InputTraceLogging::InjectionSourceToString(v12);
        v28 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C027F830,
          byte_1C024FCEE,
          v15,
          v14,
          (__int64)&v28,
          (void **)&v29,
          (__int64)&v31,
          (__int64)&v30);
      }
    }
    else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
    {
      v4 = *(_QWORD *)(v3 + 472);
      v5 = *(_DWORD *)(v4 + 360);
      v6 = (v5 & 8) != 0 && (v5 & 0x2000) == 0;
      v7 = *(_QWORD *)(v3 + 464);
      LODWORD(v30) = v6;
      LODWORD(v31) = *(unsigned __int16 *)(v7 + 18);
      LODWORD(v26) = *(unsigned __int16 *)(v7 + 16);
      v27 = (__int64)InputTraceLogging::PointerDeviceTypeToString(*(_DWORD *)(v4 + 24));
      v28 = (__int64)InputTraceLogging::InjectionSourceToString(v8);
      v29 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C024FC43,
        v10,
        v9,
        (__int64)&v29,
        (void **)&v28,
        (void **)&v27,
        (__int64)&v26,
        (__int64)&v31,
        (__int64)&v30);
    }
  }
  else if ( v2 )
  {
    if ( (unsigned int)dword_1C027F830 > 4 && v2 == 1 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
    {
      LODWORD(v30) = v23;
      v31 = v24;
      v19 = InputTraceLogging::InjectionSourceToString(v25);
      v22 = (unsigned __int8 *)&unk_1C024FD34;
      goto LABEL_22;
    }
  }
  else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    LODWORD(v30) = v16;
    v31 = v17;
    v19 = InputTraceLogging::InjectionSourceToString(v18);
    v22 = (unsigned __int8 *)&unk_1C024FCB1;
LABEL_22:
    v29 = (__int64)v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      v22,
      v20,
      v21,
      (void **)&v29,
      (__int64)&v31,
      (__int64)&v30);
  }
}

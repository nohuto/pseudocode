/*
 * XREFs of ?TraceLoggingProcessUsageOnTerminationEvent@@YAXQEAUtagPROCESSINFO@@@Z
 * Callers:
 *     DestroyProcessInfoEditionRundown
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@444444444444@Z
 *     _tlgKeywordOn
 *     ProcessDpiAwarenessFromKernelDpiAwarenessContext
 */

void __fastcall TraceLoggingProcessUsageOnTerminationEvent(struct tagPROCESSINFO *const a1)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // rcx
  int v7; // [rsp+A0h] [rbp+7h] BYREF
  int v8; // [rsp+A4h] [rbp+Bh] BYREF
  int v9; // [rsp+A8h] [rbp+Fh] BYREF
  int v10; // [rsp+ACh] [rbp+13h] BYREF
  int v11; // [rsp+B0h] [rbp+17h] BYREF
  int v12; // [rsp+B4h] [rbp+1Bh] BYREF
  int v13; // [rsp+B8h] [rbp+1Fh] BYREF
  int v14; // [rsp+BCh] [rbp+23h] BYREF
  int v15; // [rsp+C0h] [rbp+27h] BYREF
  const char *v16; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v17[4]; // [rsp+D0h] [rbp+37h] BYREF
  int v18; // [rsp+100h] [rbp+67h] BYREF
  int v19; // [rsp+108h] [rbp+6Fh] BYREF
  int v20; // [rsp+110h] [rbp+77h] BYREF
  int v21; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = *((_DWORD *)a1 + 70);
  if ( (v2 & 0xF) != 2 || (v2 & 0xF0) != 0x20 )
  {
    ProcessDpiAwarenessFromKernelDpiAwarenessContext(v2);
  }
  if ( (unsigned int)dword_1C035A1B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      v5 = *((_DWORD *)a1 + 251);
      v8 = v4;
      v17[0] = 0x1000000LL;
      v18 = -__CFSHR__(v5, 3);
      v19 = -__CFSHR__(v5, 2);
      v21 = *((_DWORD *)a1 + 249);
      v7 = *((_DWORD *)a1 + 250);
      v9 = *((_DWORD *)a1 + 247);
      v10 = *((_DWORD *)a1 + 246);
      v11 = *((_DWORD *)a1 + 245);
      v12 = *((_DWORD *)a1 + 244);
      v13 = *((_DWORD *)a1 + 248);
      v14 = *((_DWORD *)a1 + 243);
      v16 = "ATTRI_DEPRECATED";
      v15 = *((_DWORD *)a1 + 238);
      v6 = -(v5 & 1);
      v20 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_1C0322559,
        v3,
        v4,
        (__int64)v17,
        (__int64)&v15,
        (void **)&v16,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9,
        (__int64)&v8,
        (__int64)&v7,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18);
    }
  }
}

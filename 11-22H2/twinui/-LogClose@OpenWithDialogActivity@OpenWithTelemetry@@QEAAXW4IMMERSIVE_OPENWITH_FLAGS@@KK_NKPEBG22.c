/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KK_NKPEBG222W4AHTYPE@@H@Z @ 0x1800BEC34
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x180285A18 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@U3@U3@U3@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@G@@55533AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@G@@U3@U3@U3@U1.c)
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18027FF48 (-Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  const struct _tlgProvider_t *v16; // rax
  int v17; // ecx
  __int64 v18; // r9
  __int64 v19; // r8
  int v21; // [rsp+80h] [rbp-39h] BYREF
  int v22; // [rsp+84h] [rbp-35h] BYREF
  __int64 v23; // [rsp+88h] [rbp-31h] BYREF
  __int64 v24; // [rsp+90h] [rbp-29h] BYREF
  __int64 v25; // [rsp+98h] [rbp-21h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v29; // [rsp+E0h] [rbp+27h] BYREF

  v16 = OpenWithLogging::Provider();
  if ( *(_DWORD *)v16 > 5u )
  {
    LOBYTE(v16) = tlgKeywordOn((__int64)v16, 0x400000000000LL);
    if ( (_BYTE)v16 )
    {
      v19 = *(_QWORD *)(a1 + 48);
      LODWORD(a12) = 0;
      LODWORD(a9) = 0;
      LODWORD(v29) = a11;
      v25 = a10;
      v26 = (__int64)&pszDefault;
      v27 = a8;
      v28 = a7;
      LOBYTE(a6) = a5;
      v24 = 0x2000000LL;
      v21 = a4;
      v22 = a3;
      LODWORD(v23) = a2;
      LOBYTE(v16) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v17,
                      (int)&dword_1804B585B,
                      (int)v19 + 8,
                      v18,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&a6,
                      (__int64)&a9,
                      (const WCHAR **)&v28,
                      (const WCHAR **)&v27,
                      (const WCHAR **)&v26,
                      (const WCHAR **)&v25,
                      (__int64)&v29,
                      (__int64)&a12,
                      (__int64)&v24);
    }
  }
  return (char)v16;
}

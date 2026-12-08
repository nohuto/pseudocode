/*
 * XREFs of ??$SpotlightLaunched@_N_NAEAJ_NAEA_NAEA_NI_N_NH@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ0AEA_N2$$QEAI00$$QEAH@Z
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U2@U1@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@3334334AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,bool,bool &,bool &,unsigned int,bool,bool,int>(
        _BYTE *a1,
        char *a2,
        int *a3,
        char *a4,
        char *a5,
        char *a6,
        struct tagPOINT *a7,
        char *a8,
        char *a9,
        int *a10,
        __int64 a11)
{
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r10
  int v19; // edx
  char v20; // cl
  char v22; // [rsp+88h] [rbp+7h] BYREF
  char v23; // [rsp+89h] [rbp+8h] BYREF
  char v24; // [rsp+8Ah] [rbp+9h] BYREF
  char v25; // [rsp+8Bh] [rbp+Ah] BYREF
  char v26; // [rsp+8Ch] [rbp+Bh] BYREF
  char v27; // [rsp+8Dh] [rbp+Ch] BYREF
  _BYTE v28[2]; // [rsp+8Eh] [rbp+Dh] BYREF
  int v29; // [rsp+90h] [rbp+Fh] BYREF
  LONG x; // [rsp+94h] [rbp+13h] BYREF
  int v31; // [rsp+98h] [rbp+17h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+1Fh] BYREF

  v15 = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v15 > 5u )
  {
    LOBYTE(v15) = tlgKeywordOn((__int64)v15, 0x400000000000LL);
    if ( (_BYTE)v15 )
    {
      v32 = 50331648LL;
      v19 = *a10;
      v22 = *a9;
      v29 = v19;
      v23 = *a8;
      x = a7->x;
      v24 = *a6;
      v20 = *a5;
      v26 = *a4;
      v31 = *a3;
      v27 = *a2;
      v28[0] = *a1;
      v25 = v20;
      LOBYTE(v15) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v18,
                      byte_18075C489,
                      v16,
                      v17,
                      (__int64)v28,
                      (__int64)&v27,
                      (__int64)&v31,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&x,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v29,
                      (__int64)&v32);
    }
  }
  return (char)v15;
}

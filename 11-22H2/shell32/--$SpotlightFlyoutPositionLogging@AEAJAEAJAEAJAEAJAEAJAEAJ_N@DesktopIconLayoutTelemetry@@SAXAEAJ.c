/*
 * XREFs of ??$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ00000$$QEA_N@Z @ 0x180117800
 * Callers:
 *     ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012B9B8 (-ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800017D4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$0.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18008E230 (-Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopIconLayoutTelemetry::SpotlightFlyoutPositionLogging<long &,long &,long &,long &,long &,long &,bool>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        char *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  char v15; // dl
  int v16; // ecx
  _BYTE v18[4]; // [rsp+68h] [rbp+Fh] BYREF
  int v19; // [rsp+6Ch] [rbp+13h] BYREF
  int v20; // [rsp+70h] [rbp+17h] BYREF
  int v21; // [rsp+74h] [rbp+1Bh] BYREF
  int v22; // [rsp+78h] [rbp+1Fh] BYREF
  int v23; // [rsp+7Ch] [rbp+23h] BYREF
  int v24; // [rsp+80h] [rbp+27h] BYREF
  __int64 v25; // [rsp+88h] [rbp+2Fh] BYREF

  v11 = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v25 = 0x2000000LL;
      v15 = *a7;
      v19 = *a6;
      v18[0] = v15;
      v16 = *a5;
      v21 = *a4;
      v22 = *a3;
      v23 = *a2;
      v24 = *a1;
      v20 = v16;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                      v14,
                      (int)&unk_180756A25,
                      v12,
                      v13,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)v18,
                      (__int64)&v25);
    }
  }
  return (char)v11;
}

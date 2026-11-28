/*
 * XREFs of ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAG@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAG@Z @ 0x180122480
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CCE60 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002810 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$0BA@@@U2@U-$_tlgWrapperB.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FCDA8 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short const (&)[1],_GUID &,unsigned short *>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-18h] BYREF
  __int64 v16; // [rsp+68h] [rbp-10h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  v7 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v7) = tlgKeywordOn((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v7 )
    {
      v11 = *a4;
      v16 = (__int64)&pszStart;
      LODWORD(v17) = *a1;
      v14 = v11;
      v13 = 0x2000000LL;
      v15 = a3;
      LOBYTE(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v10,
                     (int)&dword_18075B4C9,
                     v8,
                     v9,
                     (__int64)&v17,
                     (const WCHAR **)&v16,
                     &v15,
                     (const WCHAR **)&v14,
                     (__int64)&v13);
    }
  }
  return (char)v7;
}

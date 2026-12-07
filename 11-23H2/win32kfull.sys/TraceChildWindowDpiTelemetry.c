/*
 * XREFs of ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 * Callers:
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4@Z
 *     _tlgKeywordOn
 *     GetProcessImageFilename
 */

char __fastcall TraceChildWindowDpiTelemetry(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  wchar_t *v4; // rdi
  __int64 v7; // rbx
  void **v8; // r12
  const wchar_t **ProcessImageFilename; // rax
  const unsigned __int16 *v10; // r14
  __int64 v11; // rsi
  void **v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  wchar_t *v17; // [rsp+80h] [rbp+40h] BYREF
  wchar_t *v18; // [rsp+88h] [rbp+48h] BYREF
  const unsigned __int16 *v19; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = (wchar_t *)&word_1C031336C;
  v17 = (wchar_t *)&word_1C031336C;
  v18 = (wchar_t *)&word_1C031336C;
  v7 = 0LL;
  v8 = *(void ***)(v3 + 432);
  ProcessImageFilename = GetProcessImageFilename(v8, &v17);
  v10 = v17;
  v11 = (__int64)ProcessImageFilename;
  if ( a2 )
  {
    ProcessImageFilename = *(const wchar_t ***)(a2 + 16);
    v12 = (void **)ProcessImageFilename[54];
    if ( v8 == v12 )
    {
      v4 = v17;
    }
    else
    {
      ProcessImageFilename = GetProcessImageFilename(v12, &v18);
      v4 = v18;
      v7 = (__int64)ProcessImageFilename;
    }
  }
  if ( (unsigned int)dword_1C035A1B8 > 5 )
  {
    LOBYTE(ProcessImageFilename) = tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL);
    if ( (_BYTE)ProcessImageFilename )
    {
      v18 = v4;
      v19 = v10;
      LODWORD(v17) = a3;
      LOBYTE(ProcessImageFilename) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                                       v13,
                                       byte_1C0322B26,
                                       v14,
                                       v15,
                                       (__int64)&v17,
                                       &v19,
                                       (const unsigned __int16 **)&v18);
    }
  }
  if ( v11 )
  {
    LOBYTE(ProcessImageFilename) = FreeTmpBuffer(v11);
  }
  if ( v7 )
  {
    LOBYTE(ProcessImageFilename) = FreeTmpBuffer(v7);
  }
  return (char)ProcessImageFilename;
}

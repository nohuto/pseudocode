/*
 * XREFs of ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x1800CE6AC
 * Callers:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180033F70 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180035A94 (--0DeflateStream@@QEAA@XZ.c)
 * Callees:
 *     deflateInit2_ @ 0x1800CE764 (deflateInit2_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall DeflateStream::DeflateInit(DeflateStream *this)
{
  int v2; // ebx
  int v3; // r8d
  int v4; // r9d
  int v5; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DeflateStream *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = deflateInit2_(this, 0xFFFFFFFFLL);
  if ( (unsigned int)dword_18044C298 > 5 && (qword_18044C2A8 & 0x20) != 0 && (qword_18044C2B0 & 0x20) == qword_18044C2B0 )
  {
    v7 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_18044C298,
      (unsigned int)&unk_1803E23BA,
      v3,
      v4,
      (__int64)&v7);
  }
  if ( v2 == -4 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x8007000ELL,
      v5);
  if ( v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x8007026ALL,
      v5);
}

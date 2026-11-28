/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180068230
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x180067810 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180068000 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180068110 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x180068550 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::DecodeTeiImpl(
        JsonEventReaderBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const wchar_t *a4,
        const void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        struct JsonEventReaderBase::FieldInfo *a12)
{
  int v12; // r10d
  unsigned __int16 v14; // si
  unsigned __int16 v15; // bx
  int v16; // ecx
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rax
  const wchar_t *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  const wchar_t *v25; // r9
  __int64 v26; // rax
  _OWORD v27[2]; // [rsp+40h] [rbp-28h] BYREF

  v12 = 0;
  v14 = 0;
  v15 = 0;
  if ( (a9 & 1) != 0 )
  {
    v12 = 1;
    goto LABEL_3;
  }
  if ( (a9 & 2) != 0 )
  {
    v16 = a10;
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = (const wchar_t *)&LocaleName;
      v23 = -1LL;
      *(_QWORD *)&v27[0] = a4;
      do
        ++v23;
      while ( a4[v23] );
      *((_QWORD *)&v27[0] + 1) = v23;
      v24 = *(_QWORD *)this;
      v25 = L"[ERROR:Property.LengthIndex=%u (max=%u)]";
      goto LABEL_40;
    }
    v14 = a3[a10];
    v12 = 4;
    if ( v14 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = (const wchar_t *)&LocaleName;
      v19 = -1LL;
      *(_QWORD *)&v27[0] = a4;
      do
        ++v19;
      while ( a4[v19] );
      *((_QWORD *)&v27[0] + 1) = v19;
      v20 = *(_QWORD *)this;
      v21 = L"[ERROR:Property.LengthValue=%u]";
      goto LABEL_34;
    }
  }
  else
  {
    if ( a10 || (a9 & 0x10) != 0 )
    {
      v14 = a10;
LABEL_17:
      v12 = 4;
      goto LABEL_3;
    }
    if ( a8 == 24 && a7 == 14 )
    {
      v14 = 16;
      goto LABEL_17;
    }
  }
LABEL_3:
  if ( (a9 & 4) == 0 )
  {
    if ( a11 != 1 || (a9 & 0x20) != 0 )
    {
      v12 |= 2u;
      v15 = a11;
    }
    goto LABEL_6;
  }
  v16 = a11;
  if ( a11 >= a2 )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = (const wchar_t *)&LocaleName;
    v26 = -1LL;
    *(_QWORD *)&v27[0] = a4;
    do
      ++v26;
    while ( a4[v26] );
    *((_QWORD *)&v27[0] + 1) = v26;
    v24 = *(_QWORD *)this;
    v25 = L"[ERROR:Property.CountIndex=%u (max=%u)]";
LABEL_40:
    (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, _OWORD *, const wchar_t *, int, unsigned int))(v24 + 8))(
      this,
      a12,
      v27,
      v25,
      v16,
      a2);
    return;
  }
  v15 = a3[a11];
  v12 |= 2u;
  if ( v15 == 0xFFFF )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = (const wchar_t *)&LocaleName;
    v22 = -1LL;
    *(_QWORD *)&v27[0] = a4;
    do
      ++v22;
    while ( a4[v22] );
    *((_QWORD *)&v27[0] + 1) = v22;
    v20 = *(_QWORD *)this;
    v21 = L"[ERROR:Property.CountValue=%u]";
LABEL_34:
    (*(void (__fastcall **)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, _OWORD *, const wchar_t *, int))(v20 + 8))(
      this,
      a12,
      v27,
      v21,
      0xFFFF);
    return;
  }
LABEL_6:
  if ( !a4 )
    a4 = (const wchar_t *)&LocaleName;
  v17 = -1LL;
  *(_QWORD *)&v27[0] = a4;
  do
    ++v17;
  while ( a4[v17] );
  *((_QWORD *)&v27[0] + 1) = v17;
  v18 = v27[0];
  *((_QWORD *)a12 + 4) = a5;
  *((_WORD *)a12 + 22) = a7;
  *((_DWORD *)a12 + 10) = (v12 << 28) | a6 & 0xFFFFFFF;
  *((_OWORD *)a12 + 1) = v18;
  *((_WORD *)a12 + 23) = a8;
  *((_WORD *)a12 + 24) = v15;
  *((_WORD *)a12 + 25) = v14;
}

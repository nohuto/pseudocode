/*
 * XREFs of ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x180067810
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180068230 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x180107940 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall UtcJsonEtwReader::EventRecordToJson(
        JsonEventReaderBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  int v16; // r15d
  unsigned int v17; // esi
  __int64 v18; // rcx
  const WCHAR *v19; // rax
  __int64 v20; // rsi
  int v21; // r11d
  const WCHAR *v22; // rdx
  const WCHAR *v23; // r9
  __int64 v24; // rax
  __int64 v25; // r8
  __int16 v26; // r9
  char v27; // r9
  unsigned __int8 v28; // r10
  unsigned __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // r14d
  unsigned int i; // esi
  unsigned __int64 v33; // r9
  __int64 v34; // r8
  int v35; // edx
  unsigned int v36; // ecx
  __int16 v37; // dx
  _DWORD *v38; // rax
  unsigned __int16 v39; // r8
  void (__fastcall **v40)(_QWORD, _QWORD); // r8
  const char *v41; // r9
  __int64 result; // rax
  unsigned __int8 *v43; // rax
  __int64 v44; // rax
  int v45; // ecx
  __int64 NewCapacity; // r14
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // r8
  void *v49; // [rsp+20h] [rbp-D8h]
  _QWORD v50[2]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v51[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v52[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v53; // [rsp+90h] [rbp-68h] BYREF
  _OWORD v54[2]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v55; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    *((_QWORD *)this + 44) = a6;
    *((_QWORD *)this + 45) = a8;
    *((_QWORD *)this + 46) = a7;
    *((_QWORD *)this + 51) = a9;
    if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AE0, 0LL, 0LL) )
        goto LABEL_5;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AC0, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x66,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          (const char *)a4);
      if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(xmmword_180404AC0 + 168) )
LABEL_5:
        a10 = 0LL;
    }
    *((_QWORD *)this + 52) = a10;
    *((_QWORD *)this + 49) = a11;
    v16 = a5;
    if ( !a5 )
      v16 = *(unsigned __int16 *)(a3 + 86);
    *((_QWORD *)this + 9) = a4;
    *((_DWORD *)this + 22) = 0;
    v17 = *(_DWORD *)(a4 + 48);
    if ( *((_DWORD *)this + 23) < v17 )
    {
      NewCapacity = (unsigned int)JsonInternal::PodVectorBase::GetNewCapacity(v17);
      *((_QWORD *)this + 10) = JsonInternal::PodVectorBase::Reallocate(
                                 *((void **)this + 10),
                                 2 * NewCapacity,
                                 *((_BYTE *)this + 96));
      *((_DWORD *)this + 23) = NewCapacity;
    }
    *((_DWORD *)this + 22) = v17;
    memset_0(*((void **)this + 10), 255, 2LL * *(unsigned int *)(*((_QWORD *)this + 9) + 48LL));
    v18 = *((_QWORD *)this + 9);
    if ( (unsigned int)(*(_DWORD *)(v18 + 64) - 1) > 2 )
      v19 = *(const WCHAR **)(v18 + 8);
    else
      v19 = *(const WCHAR **)(v18 + 16);
    v20 = *(_QWORD *)(a3 + 96);
    v21 = *(_DWORD *)(v18 + 68) >> 4;
    v22 = &LocaleName;
    v23 = &LocaleName;
    if ( v19 )
      v23 = v19;
    v50[0] = v23;
    v24 = -1LL;
    v25 = -1LL;
    do
      ++v25;
    while ( v23[v25] );
    v50[1] = v25;
    if ( *(_QWORD *)v18 )
      v22 = *(const WCHAR **)v18;
    v51[0] = v22;
    do
      ++v24;
    while ( v22[v24] );
    v51[1] = v24;
    v26 = *(_WORD *)(a3 + 4);
    if ( (v26 & 0x20) != 0 )
      v27 = 4;
    else
      v27 = ((unsigned __int8)v26 >> 3) & 8;
    v28 = *((_BYTE *)this + 32);
    v29 = *(_QWORD *)(a3 + 16);
    if ( v28 )
    {
      v47 = v29 * *((_QWORD *)this + 3);
      v48 = (v29 * (unsigned __int128)*((unsigned __int64 *)this + 3)) >> 64;
      if ( v28 < 0x40u )
        v29 = (v47 >> v28) | (v48 << (64 - v28));
      else
        v29 = v48 >> (v28 - 64);
    }
    v30 = *((_QWORD *)this + 2);
    *((_BYTE *)this + 34) = v27;
    *((_DWORD *)this + 9) = 0;
    *((_QWORD *)this + 5) = a2;
    *((_QWORD *)this + 6) = v29 + v30;
    *((_DWORD *)this + 14) = 0;
    *((_DWORD *)this + 15) = v16;
    *((_QWORD *)this + 8) = v20;
    (*(void (__fastcall **)(JsonEventReaderBase *, __int128 *, __int64, _QWORD *, _QWORD *, int))(*(_QWORD *)this + 16LL))(
      this,
      &v53,
      a3,
      v51,
      v50,
      v21);
    if ( !*((_DWORD *)this + 14) && !*((_BYTE *)this + 34) )
    {
      *((_DWORD *)this + 14) = 50;
      v44 = *(_QWORD *)this;
      v45 = *(unsigned __int16 *)(a3 + 4);
      v52[0] = L"event";
      v52[1] = 5LL;
      LODWORD(v49) = v45;
      (*(void (**)(JsonEventReaderBase *, __int128 *, _QWORD *, const wchar_t *, ...))(v44 + 8))(
        this,
        &v53,
        v52,
        L"[ERROR:EventHeader.Flags=%x]",
        v49);
    }
    v54[0] = v53;
    v54[1] = 0LL;
    v31 = *(_DWORD *)(*((_QWORD *)this + 9) + 52LL);
    for ( i = 0; ; ++i )
    {
      if ( i == v31 || *((_DWORD *)this + 14) )
      {
        (*(void (__fastcall **)(JsonEventReaderBase *, __int64))(*(_QWORD *)this + 24LL))(this, a3);
        return *((unsigned int *)this + 14);
      }
      v33 = *(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)i << 6);
      v34 = (__int64)((unsigned __int64)i << 6) >> 6;
      v35 = *(_DWORD *)(v33 + 8);
      if ( (v35 & 1) == 0 && (unsigned int)v34 < *((_DWORD *)this + 22) )
        break;
LABEL_43:
      if ( (v35 & 1) != 0 )
        v39 = *(_WORD *)(v33 + 34);
      else
        v39 = *(_WORD *)(v33 + 20);
      JsonEventReaderBase::DecodeTeiImpl(
        this,
        *((_DWORD *)this + 22),
        *((const unsigned __int16 **)this + 10),
        *(const wchar_t **)v33,
        (const void *)v33,
        *(_DWORD *)(v33 + 60),
        *(_WORD *)(v33 + 16),
        v39,
        v35,
        *(_WORD *)(v33 + 58),
        *(_WORD *)(v33 + 56),
        (struct JsonEventReaderBase::FieldInfo *)v54);
      if ( !*((_DWORD *)this + 14) )
      {
        v40 = *(void (__fastcall ***)(_QWORD, _QWORD))this;
        if ( ((v55 >> 28) & 2) != 0 )
        {
          ((void (__fastcall **)(JsonEventReaderBase *, _OWORD *))v40)[4](this, v54);
        }
        else if ( (v55 & 0x10000000) != 0 )
        {
          ((void (__fastcall **)(JsonEventReaderBase *, _OWORD *))v40)[5](this, v54);
        }
        else
        {
          ((void (__fastcall **)(JsonEventReaderBase *, _OWORD *))v40)[6](this, v54);
        }
      }
    }
    v36 = *(_DWORD *)(v33 + 16);
    v37 = -1;
    if ( v36 - 3 <= 5 && v36 >= 3 )
    {
      if ( v36 <= 4 )
      {
        if ( *((_DWORD *)this + 15) )
        {
          v43 = (unsigned __int8 *)*((_QWORD *)this + 8);
          if ( v43 )
            v37 = *v43;
        }
        goto LABEL_42;
      }
      if ( v36 <= 6 )
      {
        if ( *((_DWORD *)this + 15) < 2u )
          goto LABEL_42;
        v38 = (_DWORD *)*((_QWORD *)this + 8);
        if ( !v38 )
          goto LABEL_42;
      }
      else
      {
        if ( *((_DWORD *)this + 15) < 4u )
          goto LABEL_42;
        v38 = (_DWORD *)*((_QWORD *)this + 8);
        if ( !v38 )
          goto LABEL_42;
        if ( *v38 > 0xFFFFu )
        {
          v37 = -1;
          goto LABEL_42;
        }
      }
      v37 = *(_WORD *)v38;
    }
LABEL_42:
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v34) = v37;
    v35 = *(_DWORD *)(v33 + 8);
    goto LABEL_43;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x69,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
                           v41);
  }
  return result;
}

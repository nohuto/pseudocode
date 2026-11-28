/*
 * XREFs of ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1800A7F0C
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x1802ABED0 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18008B320 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@2IIPEBX@Z @ 0x1800A812C (-BeginEventImpl@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECOR.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A8560 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1800C14D0 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderCEventInformation::EventRecordToJson(
        JsonEventReaderCEventInformation *this,
        struct JsonBuilder *a2,
        const struct _EVENT_RECORD *a3,
        int a4,
        const struct Performance::TdhTools::CEventInformation *a5)
{
  int v7; // r12d
  unsigned int v9; // esi
  unsigned int NewCapacity; // ebx
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  const WCHAR *v13; // r8
  __int64 v14; // r11
  const WCHAR *v15; // r9
  int v16; // r10d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ebx
  int v21; // esi
  void (__fastcall **v22)(_QWORD, _QWORD); // r8
  _QWORD v24[2]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v26; // [rsp+78h] [rbp-21h] BYREF
  _OWORD v27[2]; // [rsp+88h] [rbp-11h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+17h]

  *((_QWORD *)this + 9) = a5;
  *((_DWORD *)this + 22) = 0;
  v7 = (int)a2;
  v9 = *((_DWORD *)a5 + 12);
  if ( *((_DWORD *)this + 23) < v9 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v9);
    *((_QWORD *)this + 10) = JsonInternal::PodVectorBase::Reallocate(
                               *((void **)this + 10),
                               2LL * NewCapacity,
                               *((_BYTE *)this + 96));
    *((_DWORD *)this + 23) = NewCapacity;
  }
  *((_DWORD *)this + 22) = v9;
  memset_0(*((void **)this + 10), 255, 2LL * *(unsigned int *)(*((_QWORD *)this + 9) + 48LL));
  v11 = *((_QWORD *)this + 9);
  if ( *(_DWORD *)(v11 + 64) == 1 || (unsigned int)(*(_DWORD *)(v11 + 64) - 2) < 2 )
    v12 = *(const WCHAR **)(v11 + 16);
  else
    v12 = *(const WCHAR **)(v11 + 8);
  v13 = &LocaleName;
  v14 = *((_QWORD *)a3 + 12);
  v15 = &LocaleName;
  v16 = *(_DWORD *)(v11 + 68) >> 4;
  if ( v12 )
    v15 = v12;
  v17 = -1LL;
  v18 = -1LL;
  v24[0] = v15;
  do
    ++v18;
  while ( v15[v18] );
  v24[1] = v18;
  if ( *(_QWORD *)v11 )
    v13 = *(const WCHAR **)v11;
  v25[0] = v13;
  do
    ++v17;
  while ( v13[v17] );
  v25[1] = v17;
  JsonEventReaderBase::BeginEventImpl(
    (_DWORD)this,
    (unsigned int)&v26,
    v7,
    (_DWORD)a3,
    (__int64)v25,
    (__int64)v24,
    v16,
    a4,
    v14);
  v19 = *((_QWORD *)this + 9);
  v20 = 0;
  v27[0] = v26;
  v27[1] = 0LL;
  v21 = *(_DWORD *)(v19 + 52);
  if ( v21 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)v20 << 6)),
        (struct JsonEventReaderBase::FieldInfo *)v27);
      if ( !*((_DWORD *)this + 14) )
      {
        v22 = *(void (__fastcall ***)(_QWORD, _QWORD))this;
        if ( ((v28 >> 28) & 2) != 0 )
        {
          ((void (__fastcall **)(JsonEventReaderCEventInformation *, _OWORD *))v22)[4](this, v27);
        }
        else if ( (v28 & 0x10000000) != 0 )
        {
          ((void (__fastcall **)(JsonEventReaderCEventInformation *, _OWORD *))v22)[5](this, v27);
        }
        else
        {
          ((void (__fastcall **)(JsonEventReaderCEventInformation *, _OWORD *))v22)[6](this, v27);
        }
      }
      ++v20;
    }
    while ( v20 != v21 );
  }
  (*(void (__fastcall **)(JsonEventReaderCEventInformation *, const struct _EVENT_RECORD *))(*(_QWORD *)this + 24LL))(
    this,
    a3);
  return *((unsigned int *)this + 14);
}

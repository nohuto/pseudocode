/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A8560
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1800A7F0C (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACA1C (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACEEC (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD1B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AD530 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ADEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1800A86A0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z @ 0x1800DB978 (-PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        _DWORD *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  _DWORD *v4; // r9
  JsonEventReaderCEventInformation *v5; // r11
  __int64 v6; // r10
  unsigned int v7; // r8d
  int v8; // eax
  unsigned __int16 v9; // cx
  const unsigned __int8 *v10; // rax
  const unsigned __int8 *v11; // rax
  const unsigned __int8 *v12; // rax
  unsigned int v13; // eax

  v4 = a2;
  v5 = this;
  v6 = ((__int64)a2 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  if ( (a2[2] & 1) == 0 && (unsigned int)v6 < *((_DWORD *)this + 22) )
  {
    LOWORD(v7) = -1;
    switch ( a2[4] )
    {
      case 3:
      case 4:
        v10 = JsonEventReaderBase::PeekPayload(this, 1u);
        if ( v10 )
          LOWORD(v7) = *v10;
        break;
      case 5:
      case 6:
        v11 = JsonEventReaderBase::PeekPayload(this, 2u);
        if ( v11 )
          LOWORD(v7) = *(_WORD *)v11;
        break;
      case 7:
      case 8:
        v12 = JsonEventReaderBase::PeekPayload(this, 4u);
        if ( v12 )
        {
          v13 = *(_DWORD *)v12;
          if ( v13 > v7 )
            LOWORD(v13) = v7;
          LOWORD(v7) = v13;
        }
        break;
      default:
        break;
    }
    *(_WORD *)(*((_QWORD *)v5 + 10) + 2LL * (unsigned int)v6) = v7;
  }
  v8 = v4[2];
  if ( (v8 & 1) != 0 )
    v9 = *((_WORD *)v4 + 17);
  else
    v9 = *((_WORD *)v4 + 10);
  JsonEventReaderBase::DecodeTeiImpl(
    v5,
    *((_DWORD *)v5 + 22),
    *((const unsigned __int16 **)v5 + 10),
    *(const wchar_t **)v4,
    v4,
    v4[15],
    *((_WORD *)v4 + 8),
    v9,
    v8,
    *((_WORD *)v4 + 29),
    *((_WORD *)v4 + 28),
    a3);
}

/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180068110
 * Callers:
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180101FA4 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801045C0 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180272D50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180068230 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        __int64 a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  int v4; // r9d
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int16 v8; // r9
  __int16 *v9; // rax
  unsigned int *v10; // rax
  unsigned int v11; // eax
  unsigned __int16 v12; // ax
  unsigned __int8 *v13; // rax

  v4 = *(_DWORD *)(a2 + 8);
  v6 = (a2 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  if ( (v4 & 1) == 0 && (unsigned int)v6 < *((_DWORD *)this + 22) )
  {
    v7 = *(_DWORD *)(a2 + 16);
    v8 = -1;
    if ( v7 - 3 <= 5 )
    {
      if ( v7 == 7 || v7 == 8 )
      {
        if ( *((_DWORD *)this + 15) >= 4u )
        {
          v10 = (unsigned int *)*((_QWORD *)this + 8);
          if ( v10 )
          {
            v11 = *v10;
            if ( v11 > 0xFFFF )
              LOWORD(v11) = -1;
            v8 = v11;
          }
        }
      }
      else if ( v7 >= 3 )
      {
        if ( v7 <= 4 )
        {
          if ( *((_DWORD *)this + 15) )
          {
            v13 = (unsigned __int8 *)*((_QWORD *)this + 8);
            if ( v13 )
              v8 = *v13;
          }
        }
        else if ( v7 <= 6 && *((_DWORD *)this + 15) >= 2u )
        {
          v9 = (__int16 *)*((_QWORD *)this + 8);
          if ( v9 )
            v8 = *v9;
        }
      }
    }
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v6) = v8;
    v4 = *(_DWORD *)(a2 + 8);
  }
  if ( (v4 & 1) != 0 )
    v12 = *(_WORD *)(a2 + 34);
  else
    v12 = *(_WORD *)(a2 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)a2,
    (const void *)a2,
    *(_DWORD *)(a2 + 60),
    *(_WORD *)(a2 + 16),
    v12,
    v4,
    *(_WORD *)(a2 + 58),
    *(_WORD *)(a2 + 56),
    a3);
}

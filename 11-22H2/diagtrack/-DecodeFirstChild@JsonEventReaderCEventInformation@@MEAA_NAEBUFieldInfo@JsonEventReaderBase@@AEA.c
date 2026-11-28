/*
 * XREFs of ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x1800A82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1800A86A0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z @ 0x1800DB978 (-PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeFirstChild(
        JsonEventReaderCEventInformation *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  JsonEventReaderCEventInformation *v4; // r10
  signed __int64 v5; // r11
  signed __int64 v6; // r9
  __int64 v7; // r11
  int v8; // ecx
  unsigned int v9; // r8d
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned __int16 v15; // ax
  const unsigned __int8 *v17; // rax
  const unsigned __int8 *v18; // rax

  v4 = this;
  v5 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6;
  v6 = v5 + *(_QWORD *)(*((_QWORD *)this + 9) + 56LL);
  v7 = v5 >> 6;
  if ( (*(_DWORD *)(v6 + 8) & 1) != 0 || (unsigned int)v7 >= *((_DWORD *)this + 22) )
    goto LABEL_10;
  v8 = *(_DWORD *)(v6 + 16);
  LOWORD(v9) = -1;
  if ( (unsigned int)(v8 - 3) <= 5 )
  {
    v10 = v8 - 3;
    if ( !v10 || (v11 = v10 - 1) == 0 )
    {
      v18 = JsonEventReaderBase::PeekPayload(v4, 1u);
      if ( v18 )
        LOWORD(v9) = *v18;
      goto LABEL_9;
    }
    v12 = v11 - 1;
    if ( v12 && (v13 = v12 - 1) != 0 )
    {
      if ( (unsigned int)(v13 - 1) >= 2 )
        goto LABEL_9;
      v17 = JsonEventReaderBase::PeekPayload(v4, 4u);
      if ( !v17 || *(_DWORD *)v17 > v9 )
        goto LABEL_9;
    }
    else
    {
      v17 = JsonEventReaderBase::PeekPayload(v4, 2u);
      if ( !v17 )
        goto LABEL_9;
    }
    LOWORD(v9) = *(_WORD *)v17;
  }
LABEL_9:
  *(_WORD *)(*((_QWORD *)v4 + 10) + 2LL * (unsigned int)v7) = v9;
LABEL_10:
  v14 = *(_DWORD *)(v6 + 8);
  if ( (v14 & 1) != 0 )
    v15 = *(_WORD *)(v6 + 34);
  else
    v15 = *(_WORD *)(v6 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    v4,
    *((_DWORD *)v4 + 22),
    *((const unsigned __int16 **)v4 + 10),
    *(const wchar_t **)v6,
    (const void *)v6,
    *(_DWORD *)(v6 + 60),
    *(_WORD *)(v6 + 16),
    v15,
    v14,
    *(_WORD *)(v6 + 58),
    *(_WORD *)(v6 + 56),
    a3);
  return 1;
}

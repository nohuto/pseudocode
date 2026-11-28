/*
 * XREFs of ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A4E40
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x1800A50E0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z @ 0x1800DBE48 (-PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeNextSibling(
        JsonEventReaderCEventInformation *this,
        struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // r9
  JsonEventReaderCEventInformation *v4; // r10
  const wchar_t **v5; // rbx
  __int64 v6; // r11
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned __int16 v14; // ax
  const unsigned __int8 *v16; // rax
  const unsigned __int8 *v17; // rax

  v2 = *((_QWORD *)a2 + 4);
  v4 = this;
  v5 = (const wchar_t **)(v2 + 64);
  v6 = (v2 + 64 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  if ( (*(_DWORD *)(v2 + 72) & 1) != 0 || (unsigned int)v6 >= *((_DWORD *)this + 22) )
    goto LABEL_10;
  v7 = *(_DWORD *)(v2 + 80);
  LOWORD(v8) = -1;
  if ( (unsigned int)(v7 - 3) <= 5 )
  {
    v9 = v7 - 3;
    if ( !v9 || (v10 = v9 - 1) == 0 )
    {
      v17 = JsonEventReaderBase::PeekPayload(v4, 1u);
      if ( v17 )
        LOWORD(v8) = *v17;
      goto LABEL_9;
    }
    v11 = v10 - 1;
    if ( v11 && (v12 = v11 - 1) != 0 )
    {
      if ( (unsigned int)(v12 - 1) >= 2 )
        goto LABEL_9;
      v16 = JsonEventReaderBase::PeekPayload(v4, 4u);
      if ( !v16 || *(_DWORD *)v16 > v8 )
        goto LABEL_9;
    }
    else
    {
      v16 = JsonEventReaderBase::PeekPayload(v4, 2u);
      if ( !v16 )
        goto LABEL_9;
    }
    LOWORD(v8) = *(_WORD *)v16;
  }
LABEL_9:
  *(_WORD *)(*((_QWORD *)v4 + 10) + 2LL * (unsigned int)v6) = v8;
LABEL_10:
  v13 = *(_DWORD *)(v2 + 72);
  if ( (v13 & 1) != 0 )
    v14 = *(_WORD *)(v2 + 98);
  else
    v14 = *(_WORD *)(v2 + 84);
  JsonEventReaderBase::DecodeTeiImpl(
    v4,
    *((_DWORD *)v4 + 22),
    *((const unsigned __int16 **)v4 + 10),
    *v5,
    v5,
    *(_DWORD *)(v2 + 124),
    *(_WORD *)(v2 + 80),
    v14,
    v13,
    *(_WORD *)(v2 + 122),
    *(_WORD *)(v2 + 120),
    a2);
  return 1;
}

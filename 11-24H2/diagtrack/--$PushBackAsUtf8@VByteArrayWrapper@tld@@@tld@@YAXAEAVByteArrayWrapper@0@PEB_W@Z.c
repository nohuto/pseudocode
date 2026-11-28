/*
 * XREFs of ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x1800B11A0
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B0FC4 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::PushBackAsUtf8<tld::ByteArrayWrapper>(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 i; // r11
  unsigned int v6; // r9d
  char v7; // dl
  unsigned int v8; // eax
  char v9; // dl
  unsigned int v10; // eax
  int v11; // r10d
  unsigned int v12; // eax

  v4 = *(unsigned int *)(a1 + 12);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v6 = *(unsigned __int16 *)(a2 + 2 * i);
    if ( v6 < 0x80 )
      break;
    if ( v6 < 0x800 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 8) )
        goto LABEL_16;
      v9 = (v6 >> 6) | 0xC0;
      goto LABEL_15;
    }
    if ( v6 < 0xD800
      || v6 >= 0xDC00
      || (v11 = *(unsigned __int16 *)(a2 + 2LL * (unsigned int)(i + 1)), (unsigned __int16)(v11 + 9216) > 0x3FFu) )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 8) )
        goto LABEL_13;
      v7 = (v6 >> 12) | 0xE0;
      goto LABEL_12;
    }
    LODWORD(i) = i + 1;
    v6 = ((v11 - 56320) | ((v6 - 55296) << 10)) + 0x10000;
    if ( (unsigned int)v4 < *(_DWORD *)(a1 + 8) )
      *(_BYTE *)(v4 + *(_QWORD *)a1) = (v6 >> 18) | 0xF0;
    v12 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v12;
    if ( v12 < *(_DWORD *)(a1 + 8) )
    {
      v4 = v12;
      v7 = (v6 >> 12) & 0x3F | 0x80;
LABEL_12:
      *(_BYTE *)(v4 + *(_QWORD *)a1) = v7;
    }
LABEL_13:
    v8 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v8;
    if ( v8 < *(_DWORD *)(a1 + 8) )
    {
      v4 = v8;
      v9 = (v6 >> 6) & 0x3F | 0x80;
LABEL_15:
      *(_BYTE *)(v4 + *(_QWORD *)a1) = v9;
    }
LABEL_16:
    v10 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v10;
    if ( v10 < *(_DWORD *)(a1 + 8) )
      *(_BYTE *)(v10 + *(_QWORD *)a1) = v6 & 0x3F | 0x80;
    v4 = (unsigned int)++*(_DWORD *)(a1 + 12);
LABEL_6:
    ;
  }
  if ( (unsigned int)v4 < *(_DWORD *)(a1 + 8) )
    *(_BYTE *)(v4 + *(_QWORD *)a1) = v6;
  v4 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
  *(_DWORD *)(a1 + 12) = v4;
  if ( v6 )
    goto LABEL_6;
}

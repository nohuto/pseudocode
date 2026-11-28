/*
 * XREFs of ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x180214F34
 * Callers:
 *     ??$Begin@_W@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z @ 0x180214C08 (--$Begin@_W@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall tld::PushBackAsUtf8<tld::ByteArrayWrapper>(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rcx
  __int64 i; // rbx
  unsigned int v7; // r9d
  char v8; // dl
  int v9; // r11d
  unsigned int v10; // eax
  char v11; // dl
  unsigned int v12; // eax
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v5 = *(unsigned int *)(a1 + 12);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v7 = *(unsigned __int16 *)(a2 + 2 * i);
    if ( v7 < 0x80 )
      break;
    if ( v7 < 0x800 )
    {
      if ( (unsigned int)v5 < *(_DWORD *)(a1 + 8) )
      {
        v8 = (v7 >> 6) | 0xC0;
LABEL_21:
        *(_BYTE *)(v5 + *(_QWORD *)a1) = v8;
        goto LABEL_22;
      }
      goto LABEL_22;
    }
    if ( v7 - 55296 > 0x3FF
      || (v9 = *(unsigned __int16 *)(a2 + 2LL * (unsigned int)(i + 1)), (unsigned __int16)(v9 + 9216) > 0x3FFu) )
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 8) )
        goto LABEL_19;
      v11 = (v7 >> 12) | 0xE0;
      goto LABEL_18;
    }
    LODWORD(i) = i + 1;
    v7 = (((v7 - 55296) << 10) | (v9 - 56320)) + 0x10000;
    if ( (unsigned int)v5 < *(_DWORD *)(a1 + 8) )
      *(_BYTE *)(v5 + *(_QWORD *)a1) = (v7 >> 18) | 0xF0;
    v10 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v10;
    if ( v10 < *(_DWORD *)(a1 + 8) )
    {
      v5 = v10;
      v11 = (v7 >> 12) & 0x3F | 0x80;
LABEL_18:
      *(_BYTE *)(v5 + *(_QWORD *)a1) = v11;
    }
LABEL_19:
    v12 = *(_DWORD *)(a1 + 12) + 1;
    *(_DWORD *)(a1 + 12) = v12;
    if ( v12 < *(_DWORD *)(a1 + 8) )
    {
      v5 = v12;
      v8 = (v7 >> 6) & 0x3F | 0x80;
      goto LABEL_21;
    }
LABEL_22:
    result = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
    *(_DWORD *)(a1 + 12) = result;
    if ( (unsigned int)result < *(_DWORD *)(a1 + 8) )
    {
      v13 = (unsigned int)result;
      result = *(_QWORD *)a1;
      *(_BYTE *)(v13 + *(_QWORD *)a1) = v7 & 0x3F | 0x80;
    }
    v5 = (unsigned int)++*(_DWORD *)(a1 + 12);
LABEL_25:
    ;
  }
  if ( (unsigned int)v5 < *(_DWORD *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(v5 + *(_QWORD *)a1) = v7;
  }
  v5 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
  *(_DWORD *)(a1 + 12) = v5;
  if ( v7 )
    goto LABEL_25;
  return result;
}

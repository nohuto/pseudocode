/*
 * XREFs of ??$PushBackAsUtf8@VByteArrayWrapper@tld@@@tld@@YAXAEAVByteArrayWrapper@0@PEB_W@Z @ 0x18020AEAC
 * Callers:
 *     ??$Begin@_W@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z @ 0x18020AB80 (--$Begin@_W@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEB_W@Z.c)
 * Callees:
 *     ?push_back@ByteArrayWrapper@tld@@QEAAXE@Z @ 0x18020C6D8 (-push_back@ByteArrayWrapper@tld@@QEAAXE@Z.c)
 */

void __fastcall tld::PushBackAsUtf8<tld::ByteArrayWrapper>(tld::ByteArrayWrapper *this, __int64 a2)
{
  tld::ByteArrayWrapper *v3; // r10
  __int64 i; // r11
  unsigned int v5; // r9d
  int v6; // r11d
  int v7; // r9d
  tld::ByteArrayWrapper *v8; // rcx
  unsigned __int8 v9; // dl
  int v10; // r8d
  tld::ByteArrayWrapper *v11; // rcx
  unsigned int v12; // r9d
  unsigned __int8 v13; // dl
  unsigned int v14; // r9d
  char v15; // r9
  tld::ByteArrayWrapper *v16; // rcx

  v3 = this;
  for ( i = 0LL; ; i = (unsigned int)(v6 + 1) )
  {
    v5 = *(unsigned __int16 *)(a2 + 2 * i);
    if ( v5 < 0x80 )
      break;
    if ( v5 >= 0x800 )
    {
      if ( v5 - 55296 > 0x3FF
        || (v10 = *(unsigned __int16 *)(a2 + 2LL * (unsigned int)(i + 1)), (unsigned __int16)(v10 + 9216) > 0x3FFu) )
      {
        v11 = v3;
        v13 = (v5 >> 12) | 0xE0;
      }
      else
      {
        tld::ByteArrayWrapper::push_back(v3, (((((v5 - 55296) << 10) | (v10 - 56320)) + 0x10000) >> 18) | 0xF0);
        v13 = (v12 >> 12) & 0x3F | 0x80;
      }
      tld::ByteArrayWrapper::push_back(v11, v13);
      v9 = (v14 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v8 = v3;
      v9 = (v5 >> 6) | 0xC0;
    }
    tld::ByteArrayWrapper::push_back(v8, v9);
    tld::ByteArrayWrapper::push_back(v16, v15 & 0x3F | 0x80);
LABEL_13:
    ;
  }
  tld::ByteArrayWrapper::push_back(v3, *(_WORD *)(a2 + 2 * i));
  if ( v7 )
    goto LABEL_13;
}

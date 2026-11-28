/*
 * XREFs of ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180080F50
 * Callers:
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080660 (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180080B58 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x180080E9C (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x18017CFB4 (-WriteInt@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x18017D28C (-WriteUint@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::u32toa(rapidjson::internal *this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // r8
  unsigned int v4; // r11d
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rcx
  _BYTE *v13; // rbx
  unsigned int v14; // edx
  unsigned int v15; // r11d
  __int64 v16; // rcx
  unsigned int v17; // r9d
  unsigned int v18; // r11d
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r11

  v3 = a2;
  v4 = (unsigned int)this;
  if ( (unsigned int)this < 0x2710 )
  {
    v5 = 2 * ((unsigned int)this / 0x64);
    v6 = 2 * (v4 % 0x64);
    if ( v4 < 0x3E8 )
    {
      if ( v4 < 0x64 )
      {
        if ( v4 < 0xA )
          goto LABEL_7;
        goto LABEL_6;
      }
    }
    else
    {
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v5 + 1)];
LABEL_6:
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
LABEL_7:
    *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v6 + 1)];
    return v3 + 1;
  }
  if ( (unsigned int)this < 0x5F5E100 )
  {
    v8 = (unsigned int)this % 0x2710;
    v9 = 2 * (v4 / 0x2710 / 0x64);
    v10 = 2 * (v4 / 0x2710 % 0x64);
    v11 = 2 * (v8 / 0x64);
    v12 = 2 * (v8 % 0x64);
    if ( v4 >= 0x989680 )
    {
      *a2 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v9];
      v3 = a2 + 1;
    }
    else if ( v4 < 0xF4240 )
    {
      if ( v4 < 0x186A0 )
      {
LABEL_12:
        *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v10 + 1)];
        v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v11];
        v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v11 + 1)];
        v3[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v12];
        v3[4] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v12 + 1)];
        return v3 + 5;
      }
LABEL_21:
      *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v10];
      goto LABEL_12;
    }
    *v3++ = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v9 + 1)];
    goto LABEL_21;
  }
  v13 = a2 + 1;
  v14 = (unsigned int)this / 0x5F5E100;
  v15 = (unsigned int)this % 0x5F5E100;
  if ( (unsigned int)this / 0x5F5E100 < 0xA )
  {
    *v3 = v14 + 48;
  }
  else
  {
    v16 = 2 * v14;
    *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v16];
    *v13 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v16 + 1)];
    v13 = v3 + 2;
  }
  v17 = v15 / 0x2710;
  v18 = v15 % 0x2710;
  v19 = 2 * (v17 / 0x64);
  v20 = 2 * (v17 % 0x64);
  v21 = 2 * (v18 / 0x64);
  *v13 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v19];
  v22 = 2 * (v18 % 0x64);
  v13[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v19 + 1)];
  v13[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v20];
  v13[3] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v20 + 1)];
  v13[4] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v21];
  v13[5] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v21 + 1)];
  v13[6] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v22];
  v13[7] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[(unsigned int)(v22 + 1)];
  return v13 + 8;
}

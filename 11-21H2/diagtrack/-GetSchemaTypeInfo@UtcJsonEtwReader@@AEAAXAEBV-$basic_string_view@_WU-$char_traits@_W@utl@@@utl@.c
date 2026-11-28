/*
 * XREFs of ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18009DD60
 * Callers:
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18009DAA0 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180103710 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18027287C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

void __fastcall UtcJsonEtwReader::GetSchemaTypeInfo(__int64 a1, __m128i *a2, __m128i *a3, char *a4, int a5, int a6)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  const wchar_t *i; // rax
  wchar_t v14; // r8
  char v15; // al
  const wchar_t *v16; // rdx
  __int64 j; // r8
  wchar_t v18; // ax
  char v19; // cl
  char v20; // cl
  unsigned int v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = *a2;
  if ( *(_DWORD *)(a1 + 292) )
  {
LABEL_12:
    *a4 = 5;
    return;
  }
  v8 = a2->m128i_u64[1];
  if ( v8 > 0xB )
  {
    v9 = a2->m128i_i64[0];
    if ( !memcmp_0((const void *)a2->m128i_i64[0], L"UTCReplace_", 0x16uLL) )
    {
      v10 = v8 - 11;
      a3->m128i_i64[0] = v9 + 22;
      if ( v10 == -1LL )
      {
        v11 = -1LL;
        a3->m128i_i64[1] = -1LL;
        v10 = -1LL;
      }
      else
      {
        a3->m128i_i64[1] = v10;
        v11 = v10;
        if ( v10 <= 0xE )
        {
LABEL_18:
          if ( _mm_srli_si128(*a3, 8).m128i_u64[0] == 14 )
          {
            v12 = 14LL;
            for ( i = L"AppSessionGuid"; ; ++i )
            {
              v14 = *(const wchar_t *)((char *)i + a3->m128i_i64[0] - (_QWORD)L"AppSessionGuid");
              if ( v14 < *i || v14 > *i )
                break;
              if ( v12 == 1 )
              {
LABEL_24:
                *a4 = 8;
                return;
              }
              --v12;
            }
          }
          if ( _mm_srli_si128(*a3, 8).m128i_u64[0] == 15 )
          {
            v16 = L"CommandLineHash";
            for ( j = 15LL; ; --j )
            {
              v18 = *(const wchar_t *)((char *)v16 + a3->m128i_i64[0] - (_QWORD)L"CommandLineHash");
              if ( v18 < *v16 || v18 > *v16 )
                break;
              if ( j == 1 )
                goto LABEL_14;
              ++v16;
            }
          }
          goto LABEL_35;
        }
      }
      if ( !memcmp_0((const void *)(a3->m128i_i64[0] - 28 + 2 * v11), L"_FromEventData", 0x1CuLL) )
      {
        if ( v11 >= 0xE )
          v10 = v11 - 14;
        a3->m128i_i64[1] = v10;
      }
      goto LABEL_18;
    }
  }
  if ( a5 == 8 )
  {
LABEL_14:
    *a4 = 3;
    return;
  }
  if ( a5 != 4 )
  {
    if ( a5 != 16 && a5 != 308 )
    {
      if ( a5 > 300 )
      {
        switch ( a5 )
        {
          case 301:
          case 302:
          case 303:
          case 304:
          case 305:
          case 306:
          case 307:
            goto LABEL_35;
          default:
LABEL_51:
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x1BF,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
              (const char *)0x65E,
              v21);
        }
      }
      else if ( a5 != 300 )
      {
        switch ( a5 )
        {
          case 0:
          case 1:
          case 2:
          case 14:
          case 19:
          case 22:
          case 23:
          case 25:
            goto LABEL_35;
          case 3:
          case 5:
          case 7:
            *a4 = 2;
            return;
          case 6:
            v19 = 1;
            if ( a6 != 1 )
              v19 = 3;
            *a4 = v19;
            return;
          case 9:
            *a4 = 4;
            return;
          case 10:
          case 21:
            goto LABEL_12;
          case 11:
          case 12:
            *a4 = 6;
            return;
          case 13:
            *a4 = 7;
            return;
          case 15:
            goto LABEL_24;
          case 17:
          case 18:
            *a4 = 9;
            return;
          case 20:
            v20 = 1;
            if ( a6 != 23 )
              v20 = 3;
            *a4 = v20;
            return;
          default:
            goto LABEL_51;
        }
      }
      goto LABEL_35;
    }
    goto LABEL_12;
  }
  if ( a6 == 1 )
  {
LABEL_35:
    *a4 = 1;
    return;
  }
  v15 = 3;
  if ( a6 == 13 )
    v15 = 7;
  *a4 = v15;
}

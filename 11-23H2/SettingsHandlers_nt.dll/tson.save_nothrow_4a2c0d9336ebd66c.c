/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct tip2::test_flag *a3)
{
  __int64 string_tag; // rax
  __int64 v6; // xmm1_8
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  __int16 v13; // ax
  rsize_t v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int64 v21; // xmm1_8
  __int64 v22; // rax
  __int64 v23; // xmm1_8
  const char *v24; // [rsp+20h] [rbp-29h] BYREF
  char v25; // [rsp+28h] [rbp-21h]
  char *v26; // [rsp+30h] [rbp-19h]
  const char *v27; // [rsp+38h] [rbp-11h] BYREF
  char v28; // [rsp+40h] [rbp-9h]
  __int128 v29; // [rsp+48h] [rbp-1h] BYREF
  __int64 v30; // [rsp+58h] [rbp+Fh]
  const char *v31; // [rsp+60h] [rbp+17h] BYREF
  char v32; // [rsp+68h] [rbp+1Fh]
  struct tson::output_archive *v33; // [rsp+70h] [rbp+27h]
  _BYTE v34[24]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v35; // [rsp+B0h] [rbp+67h] BYREF

  string_tag = tson::make_string_tag((__int64)v34, *((_QWORD *)a2 + 1));
  v25 = 4;
  v24 = "type";
  v26 = (char *)a2 + 16;
  v6 = *(_QWORD *)(string_tag + 16);
  v29 = *(_OWORD *)string_tag;
  v27 = "name";
  v28 = 4;
  v30 = v6;
  v31 = "reason";
  v32 = 6;
  v33 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v31);
  *(_QWORD *)this = "name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v29);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v24);
  v7 = *((unsigned __int16 *)a2 + 8);
  if ( v7 <= 0x12 )
  {
    if ( v7 == 18 )
    {
      v25 = 5;
      v24 = "value";
      v26 = (char *)a2 + 24;
      tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64 *)&v24);
      return;
    }
    v8 = v7 - 2;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 2;
        if ( v10 )
        {
          v11 = v10 - 6;
          if ( v11 )
          {
            v12 = v11 - 5;
            if ( v12 )
            {
              if ( v12 == 1 )
              {
                v25 = 5;
                v24 = "value";
                v26 = (char *)a2 + 24;
                tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)this, (__int64 *)&v24);
              }
            }
            else
            {
              v25 = 5;
              v24 = "value";
              v26 = (char *)a2 + 24;
              tson::output_archive::operator()<tson::nvp<char &>>((__int64)this, (__int64 *)&v24);
            }
          }
          else
          {
            v13 = *((_WORD *)a2 + 12);
            *(_QWORD *)this = "value";
            *((_BYTE *)this + 8) = 5;
            tson::output_archive::saveValue(this, v13 != 0);
          }
        }
        else
        {
          v25 = 5;
          v24 = "value";
          v26 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<double &>>((__int64)this, (__int64)&v24);
        }
      }
      else
      {
        v25 = 5;
        v24 = "value";
        v26 = (char *)a2 + 24;
        tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v24);
      }
      return;
    }
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    LOWORD(v35) = *((_WORD *)a2 + 12);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, (_WORD)v35 == 0, 13) )
    {
      return;
    }
    v14 = 2LL;
LABEL_16:
    tson::write_buffer::push_back(*((void ***)this + 18), &v35, v14);
    return;
  }
  v15 = v7 - 19;
  if ( !v15 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    tson::output_archive::saveValue((void ***)this, *((_DWORD *)a2 + 6));
    return;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    *((_BYTE *)this + 8) = 5;
    *(_QWORD *)this = "value";
    v35 = *((_QWORD *)a2 + 3);
    if ( !tson::output_archive::write_type((tson::write_buffer **)this, v35 == 0, 19) )
    {
      return;
    }
    v14 = 8LL;
    goto LABEL_16;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    v18 = v17 - 9;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        v19 = tson::make_string_tag((__int64)v34, *((_QWORD *)a2 + 3));
        v28 = 5;
        v27 = "value";
        v20 = *(_OWORD *)v19;
        v21 = *(_QWORD *)(v19 + 16);
        *(_QWORD *)this = "value";
        v29 = v20;
        *((_BYTE *)this + 8) = 5;
        v30 = v21;
        tson::output_archive::operator()<tson::string_tag &>(this, &v29);
      }
    }
    else
    {
      v22 = tson::make_string_tag((__int64)v34, *((_QWORD *)a2 + 3));
      v28 = 5;
      v27 = "value";
      v23 = *(_QWORD *)(v22 + 16);
      v29 = *(_OWORD *)v22;
      v30 = v23;
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>(this, (__int64)&v27);
    }
  }
  else
  {
    v25 = 5;
    v24 = "value";
    v26 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, (__int64 *)&v24);
  }
}

/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  char v6; // r10
  bool *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  char v14; // cl
  bool v15; // al
  __int64 v16; // rax
  bool *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v20; // rax
  char v21; // cl
  bool v22; // al
  __int64 v23; // rax
  bool *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // r8
  char *v27; // rax
  char v28; // cl
  bool v29; // al
  __int64 v30; // rax
  bool *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // r8
  char *v34; // rax
  char v35; // cl
  bool v36; // al
  __int64 v37; // rax
  _BYTE *v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // r8
  char *v41; // rax
  char v42; // cl

  v6 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v6;
  v10 = *(bool **)(a2 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v11) = 10;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v11, 2147944029LL);
    v12 = *(_QWORD *)this;
    v13 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v13 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v12 + 24) = 1;
      goto LABEL_7;
    }
    v14 = *v13;
    *(_QWORD *)(v12 + 8) = v13 + 1;
    v15 = v14 != 0;
  }
  else
  {
    v15 = 0;
  }
  *v10 = v15;
LABEL_7:
  v16 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v16;
  v17 = (bool *)a3[2];
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v18) = 10;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v18, 2147944029LL);
    v19 = *(_QWORD *)this;
    v20 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v20 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v19 + 24) = 1;
      goto LABEL_13;
    }
    v21 = *v20;
    *(_QWORD *)(v19 + 8) = v20 + 1;
    v22 = v21 != 0;
  }
  else
  {
    v22 = 0;
  }
  *v17 = v22;
LABEL_13:
  v23 = *a4;
  *((_BYTE *)this + 24) = *((_BYTE *)a4 + 8);
  *((_QWORD *)this + 2) = v23;
  v24 = (bool *)a4[2];
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v25) = 10;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v25, 2147944029LL);
    v26 = *(_QWORD *)this;
    v27 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v27 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v26 + 24) = 1;
      goto LABEL_19;
    }
    v28 = *v27;
    *(_QWORD *)(v26 + 8) = v27 + 1;
    v29 = v28 != 0;
  }
  else
  {
    v29 = 0;
  }
  *v24 = v29;
LABEL_19:
  v30 = *a5;
  *((_BYTE *)this + 24) = *((_BYTE *)a5 + 8);
  *((_QWORD *)this + 2) = v30;
  v31 = (bool *)a5[2];
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v32) = 10;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v32, 2147944029LL);
    v33 = *(_QWORD *)this;
    v34 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v34 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v33 + 24) = 1;
      goto LABEL_25;
    }
    v35 = *v34;
    *(_QWORD *)(v33 + 8) = v34 + 1;
    v36 = v35 != 0;
  }
  else
  {
    v36 = 0;
  }
  *v31 = v36;
LABEL_25:
  v37 = *a6;
  *((_BYTE *)this + 24) = *((_BYTE *)a6 + 8);
  *((_QWORD *)this + 2) = v37;
  v38 = (_BYTE *)a6[2];
  if ( !tson::input_archive::search(this) )
  {
    LOBYTE(v41) = 0;
    goto LABEL_30;
  }
  LOBYTE(v39) = 10;
  tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v39, 2147944029LL);
  v40 = *(_QWORD *)this;
  v41 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v41 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v42 = *v41;
    *(_QWORD *)(v40 + 8) = v41 + 1;
    LOBYTE(v41) = v42 != 0;
LABEL_30:
    *v38 = (_BYTE)v41;
    return (char)v41;
  }
  *(_BYTE *)(v40 + 24) = 1;
  return (char)v41;
}

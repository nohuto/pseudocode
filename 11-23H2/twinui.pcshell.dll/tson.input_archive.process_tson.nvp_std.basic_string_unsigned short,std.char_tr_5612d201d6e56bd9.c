/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAW4ConsentType@PinManagerTipTests@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAW4ConsentType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAW4ApiType@PinManagerTipTests@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V?$nvp@AEAW4ConsentType@PinManagerTipTests@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ApiType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1$$QEAV?$nvp@AEAW4ConsentType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<enum PinManagerTipTests::ConsentType &>,tson::nvp<bool &>,tson::nvp<unsigned long &>,tson::nvp<long &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  char v6; // r10
  char v10; // dl
  _DWORD *v11; // r14
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  bool *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // rax
  char v19; // cl
  bool v20; // al
  __int64 v21; // r8
  __int64 v22; // rax
  _DWORD *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  _DWORD *v27; // rbx
  __int64 v28; // rdx
  char result; // al
  int v30; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v6;
  tson::load_nothrow(this, *(_QWORD **)(a2 + 16));
  v10 = *(_BYTE *)(a3 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a3;
  *((_BYTE *)this + 24) = v10;
  v11 = *(_DWORD **)(a3 + 16);
  v12 = 0;
  v30 = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v13) = 18;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v13, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v30, 4uLL);
    v12 = v30;
  }
  *v11 = v12;
  v14 = *a4;
  *((_BYTE *)this + 24) = *((_BYTE *)a4 + 8);
  *((_QWORD *)this + 2) = v14;
  v15 = (bool *)a4[2];
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v16) = 10;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v16, 2147944029LL);
    v17 = *(_QWORD *)this;
    v18 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v18 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v17 + 24) = 1;
      goto LABEL_9;
    }
    v19 = *v18;
    *(_QWORD *)(v17 + 8) = v18 + 1;
    v20 = v19 != 0;
  }
  else
  {
    v20 = 0;
  }
  *v15 = v20;
LABEL_9:
  v21 = (__int64)a5;
  v22 = *a5;
  *((_BYTE *)this + 24) = *((_BYTE *)a5 + 8);
  *((_QWORD *)this + 2) = v22;
  v23 = *(_DWORD **)(v21 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v24) = 18;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v24, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, v23, 4uLL);
  }
  else
  {
    *v23 = 0;
  }
  v25 = (__int64)a6;
  v26 = *a6;
  *((_BYTE *)this + 24) = *((_BYTE *)a6 + 8);
  *((_QWORD *)this + 2) = v26;
  v27 = *(_DWORD **)(v25 + 16);
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v28) = 17;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v28, 2147944029LL);
    return tson::read_buffer::consume_n(*(tson::read_buffer **)this, v27, 4uLL);
  }
  else
  {
    result = 0;
    *v27 = 0;
  }
  return result;
}

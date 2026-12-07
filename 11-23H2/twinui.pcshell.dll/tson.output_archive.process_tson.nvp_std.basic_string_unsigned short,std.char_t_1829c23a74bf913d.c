/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAW4ConsentType@PinManagerTipTests@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAW4ConsentType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@V?$nvp@AEAW4ConsentType@PinManagerTipTests@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAK@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0$$QEAV?$nvp@AEAW4ConsentType@PinManagerTipTests@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAK@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<enum PinManagerTipTests::ConsentType &>,tson::nvp<bool &>,tson::nvp<unsigned long &>,tson::nvp<long &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  char v6; // r10
  __int64 v8; // r15
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  _DWORD *v23; // rax
  bool v24; // zf
  char result; // al

  v6 = *(_BYTE *)(a2 + 8);
  v8 = a3;
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v6;
  v10 = *(_QWORD **)(a2 + 16);
  v11 = v10[2];
  if ( v11 )
  {
    if ( v10[3] >= 8uLL )
    {
      v10 = (_QWORD *)*v10;
    }
  }
  else
  {
    v10 = 0LL;
  }
  LOBYTE(a3) = 24;
  LOBYTE(a2) = v10 == 0LL;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2, a3) )
  {
    tson::output_archive::write_string_bytes(this, v11, v10, 2 * v11);
  }
  v13 = *(_QWORD *)v8;
  *((_BYTE *)this + 8) = *(_BYTE *)(v8 + 8);
  *(_QWORD *)this = v13;
  tson::output_archive::saveValue((tson::write_buffer **)this, **(unsigned int **)(v8 + 16), v12);
  v14 = *a4;
  *((_BYTE *)this + 8) = *((_BYTE *)a4 + 8);
  *(_QWORD *)this = v14;
  LOBYTE(v15) = *(_BYTE *)a4[2];
  tson::output_archive::saveValue((tson::write_buffer **)this, v15, v16);
  v17 = (__int64)a5;
  v18 = *a5;
  *((_BYTE *)this + 8) = *((_BYTE *)a5 + 8);
  *(_QWORD *)this = v18;
  tson::output_archive::saveValue((tson::write_buffer **)this, **(unsigned int **)(v17 + 16), v19);
  v20 = (__int64)a6;
  LOBYTE(v21) = 17;
  v22 = *a6;
  *((_BYTE *)this + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)this = v22;
  v23 = *(_DWORD **)(v20 + 16);
  v24 = *v23 == 0;
  LODWORD(a5) = *v23;
  LOBYTE(v20) = v24;
  result = tson::output_archive::write_type((tson::write_buffer **)this, v20, v21);
  if ( result )
  {
    return tson::write_buffer::push_back(*((void ***)this + 18), &a5, 4uLL);
  }
  return result;
}

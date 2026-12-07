/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@stored_flag_requirements@details@tip2@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  struct tson::output_archive *v10; // rdi
  __int64 v11; // rsi
  struct tip2::test_flag *v12; // r8

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v7 = *((_QWORD *)this + 16);
  v8 = *(_QWORD *)(v4 + 16);
  if ( v7 )
  {
    v9 = 4 * v7;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v9 = 4LL;
  }
  *(_DWORD *)((char *)this + v9 + 24) = 2;
  if ( v8 > 0xFFFF && *((int *)this + 34) >= 0 )
  {
    *((_DWORD *)this + 34) = -2147483637;
  }
  *((_WORD *)this + 5) = v8;
  v10 = *(struct tson::output_archive **)v4;
  v11 = *(_QWORD *)v4 + 104LL * *(_QWORD *)(v4 + 16);
  while ( v10 != (struct tson::output_archive *)v11 )
  {
    tson::output_archive::startNode(this, v5, v6);
    tson::save_nothrow(this, v10, v12);
    tson::output_archive::finishNode(this);
    v10 = (struct tson::output_archive *)((char *)v10 + 104);
  }
  tson::output_archive::finishNode(this);
}

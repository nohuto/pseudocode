/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  tson::read_buffer *v7; // rcx
  struct tip2::test_flag *v8; // r8
  __int64 v9; // rdx
  _WORD v10[8]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-88h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 25) )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
    {
      v6 = 4 * v5;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v6 = 4LL;
    }
    if ( *(_DWORD *)((char *)this + v6 + 32) != 1 && *((int *)this + 2) >= 0 )
    {
      *((_DWORD *)this + 2) = -2147023267;
    }
    v7 = *(tson::read_buffer **)this;
    v10[0] = 0;
    tson::read_buffer::consume_n(v7, v10, 2uLL);
    v4 = v10[0];
  }
  tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  for ( ; v4; --v4 )
  {
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v11, 0, 0x68uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v11, v8);
    tson::input_archive::finishNode(this, v9);
    tip2::vector_nothrow<tip2::test_flag>::push_back((__int64)a2, (__int64)v11);
    PropVariantClear(&pvar);
  }
}

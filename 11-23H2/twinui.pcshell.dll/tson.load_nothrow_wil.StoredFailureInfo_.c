/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     memset_0
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  tson::read_buffer *v7; // rcx
  struct wil::StoredFailureInfo *v8; // r8
  __int64 v9; // rdx
  _BYTE v10[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v11[3]; // [rsp+B8h] [rbp-20h] BYREF
  unsigned __int16 v12; // [rsp+E0h] [rbp+8h] BYREF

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
    v12 = 0;
    tson::read_buffer::consume_n(v7, &v12, 2uLL);
    v4 = v12;
  }
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  for ( ; v4; --v4 )
  {
    v11[0] = 0LL;
    v11[1] = 0LL;
    memset_0(v10, 0, sizeof(v10));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v10, v8);
    tson::input_archive::finishNode(this, v9);
    tip2::vector_nothrow<wil::StoredFailureInfo>::push_back((__int64)a2, (__int64)v10);
    wil::details::shared_buffer::reset(v11);
  }
}

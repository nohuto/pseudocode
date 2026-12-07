/*
 * XREFs of ?AddSource@DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@PEBU_D3DKMDT_VIDEO_PRESENT_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DMMVIDEOPRESENTSOURCE@@QEAA@QEAVDMMVIDEOPRESENTSOURCESET@@I@Z
 *     ??1?$auto_ptr@VDMMVIDEOPRESENTSOURCE@@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddSource@DMMVIDEOPRESENTSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDEOPRESENTSOURCE@@@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDEOPRESENTSOURCESET@@PEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@@@SAPEAVDMMVIDEOPRESENTSOURCESET@@PEAUD3DKMDT_HVIDEOPRESENTSOURCESET__@@@Z
 *     ?ReleaseDdiEnumerator@DMMVIDEOPRESENTSOURCESET@@QEAAJPEBU_D3DKMDT_VIDEO_PRESENT_SOURCE@@@Z
 */

__int64 __fastcall DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL::AddSource(
        DXGPORTDMM_VIDEOPRESENTSOURCESET_INTERFACE_V1_IMPL *this,
        const struct _D3DKMDT_VIDEO_PRESENT_SOURCE *a2,
        const struct _D3DKMDT_VIDEO_PRESENT_SOURCE *a3)
{
  __int64 v5; // rax
  struct DMMVIDEOPRESENTSOURCESET *v6; // rbx
  DMMVIDEOPRESENTSOURCE *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v12; // rax
  DMMVIDEOPRESENTSOURCE *v13; // [rsp+30h] [rbp+8h] BYREF
  DMMVIDEOPRESENTSOURCE *v14; // [rsp+38h] [rbp+10h] BYREF

  v5 = WdLogNewEntry5_WdTrace(this);
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = this;
  if ( a2 )
  {
    v6 = (struct DMMVIDEOPRESENTSOURCESET *)ExposedViaHandle<DMMVIDEOPRESENTSOURCESET,D3DKMDT_HVIDEOPRESENTSOURCESET__ *>::GetFromHandle((__int64)this);
    if ( v6 )
    {
      v7 = (DMMVIDEOPRESENTSOURCE *)operator new[](0x88uLL, 0x4E506456u, POOL_FLAG_PAGED);
      if ( v7 )
      {
        v7 = DMMVIDEOPRESENTSOURCE::DMMVIDEOPRESENTSOURCE(v7, v6, a2->Id);
      }
      v13 = v7;
      if ( v7 )
      {
        v13 = 0LL;
        v14 = v7;
        v8 = DMMVIDEOPRESENTSOURCESET::AddSource((__int64)v6, (__int64 *)&v14);
        v10 = v8;
        if ( v8 >= 0 )
        {
          auto_ptr<DMMVIDEOPRESENTSOURCE>::~auto_ptr<DMMVIDEOPRESENTSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v13);
          return DMMVIDEOPRESENTSOURCESET::ReleaseDdiEnumerator(v6, a2);
        }
        v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
        v12[3] = 0LL;
        v12[4] = v6;
        v12[5] = v10;
      }
      else
      {
        WdLogSingleEntry1(6LL, (__int64)v6);
        LODWORD(v10) = -1073741801;
      }
      auto_ptr<DMMVIDEOPRESENTSOURCE>::~auto_ptr<DMMVIDEOPRESENTSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v13);
      return (unsigned int)v10;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      return 3223192341LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    return 3223192324LL;
  }
}

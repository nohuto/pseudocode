/*
 * XREFs of ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18004D910
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9C4 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18004DA90 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180020DE0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x180036AC0 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x1801885E4 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::WideStringStream *this,
        __int16 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  bool v12; // cf
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  char *v15; // rbx
  unsigned __int64 v16; // rcx
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 2);
  v6 = 1LL;
  if ( *((_QWORD *)this + 5) > 1uLL )
    v6 = *((_QWORD *)this + 5);
  v8 = v4 + v6;
  v9 = (v8 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v9 <= v8 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      a4);
  if ( v4 <= v9 )
  {
    if ( *((_QWORD *)this + 3) < v9 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>((void **)this, v9 - v4);
      *((_QWORD *)this + 2) = v4;
    }
    else if ( *((_QWORD *)this + 3) != v9 && v9 < 8 && *((_QWORD *)this + 3) >= 8uLL )
    {
      v15 = *(char **)this;
      memcpy_0(this, *(const void **)this, 2 * v4 + 2);
      std::_Deallocate<16,0>(v15, 2LL * *((_QWORD *)this + 3) + 2);
      *((_QWORD *)this + 3) = 7LL;
    }
  }
  v10 = *((_QWORD *)this + 5);
  if ( v10 )
  {
    if ( v10 > 1 )
      std::wstring::append(this, v10 - 1, *((_WORD *)this + 17));
    v16 = *((_QWORD *)this + 2);
    if ( v16 >= *((_QWORD *)this + 3) )
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(this);
    }
    else
    {
      v12 = *((_QWORD *)this + 3) < 8uLL;
      *((_QWORD *)this + 2) = v16 + 1;
      v17 = this;
      if ( !v12 )
        v17 = *(Microsoft::Diagnostics::WideStringStream **)this;
      *((_WORD *)v17 + v16) = a2;
      *((_WORD *)v17 + v16 + 1) = 0;
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    v11 = *((_QWORD *)this + 2);
    if ( v11 >= *((_QWORD *)this + 3) )
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(this);
    }
    else
    {
      v12 = *((_QWORD *)this + 3) < 8uLL;
      *((_QWORD *)this + 2) = v11 + 1;
      v13 = this;
      if ( !v12 )
        v13 = *(Microsoft::Diagnostics::WideStringStream **)this;
      *((_WORD *)v13 + v11) = a2;
      *((_WORD *)v13 + v11 + 1) = 0;
    }
  }
  return this;
}

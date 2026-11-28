/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18013D5DC
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x18006BE50 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801219B0 (-NotifyFailure@ThreadFailureCache@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ??0ResultException@wil@@QEAA@J@Z @ 0x18013D46C (--0ResultException@wil@@QEAA@J@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x18013D5AC (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180102BF4 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010D598 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?ResultStringSize@details@wil@@YA_KPEB_W@Z @ 0x18011D4C0 (-ResultStringSize@details@wil@@YA_KPEB_W@Z.c)
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x18011DCA0 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180172DF8 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ??$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z @ 0x180172E6C (--$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdi
  const wchar_t *v5; // rdx
  __int64 v6; // rdi
  const wchar_t *v7; // rdx
  __int64 v8; // rdi
  const char *v9; // rdx
  __int64 v10; // rdi
  const char *v11; // rdx
  __int64 v12; // rdi
  const char *v13; // rdx
  __int64 v14; // rdi
  const char *v15; // rdx
  __int64 v16; // rdi
  const char *v17; // rdx
  __int64 v18; // rdi
  const char *v19; // rdx
  __int64 v20; // rdi
  const char *v21; // rdx
  rsize_t v22; // rdi
  _DWORD *v23; // rcx
  _QWORD *v24; // rbx
  char *v25; // rcx
  char *v26; // rbx
  void *v27; // rax
  void *v28; // rax
  void *v29; // rax
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  void *v33; // rax
  void *v34; // rax
  void *v35; // rax
  void *v36; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), (const wchar_t *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v21) + v20;
  v23 = (_DWORD *)*((_QWORD *)this + 19);
  if ( !v23 || *v23 != 1 )
  {
    v24 = (_QWORD *)((char *)this + 160);
    goto LABEL_6;
  }
  v24 = (_QWORD *)((char *)this + 160);
  if ( *((_QWORD *)this + 20) < v22 )
  {
LABEL_6:
    wil::details::shared_buffer::reset((volatile signed __int32 **)this + 19);
    wil::details::shared_buffer::create((volatile signed __int32 **)this + 19, 0LL, v22);
    v23 = (_DWORD *)*((_QWORD *)this + 19);
  }
  v25 = (char *)((unsigned __int64)(v23 + 1) & -(__int64)(v23 != 0LL));
  if ( v25 )
  {
    v26 = &v25[*v24];
    v27 = (void *)wil::details::WriteResultString<wchar_t const *>(v25);
    v28 = (void *)wil::details::WriteResultString<char const *>(v27);
    v29 = (void *)wil::details::WriteResultString<char const *>(v28);
    v30 = (void *)wil::details::WriteResultString<char const *>(v29);
    v31 = (void *)wil::details::WriteResultString<char const *>(v30);
    v32 = (void *)wil::details::WriteResultString<char const *>(v31);
    v33 = (void *)wil::details::WriteResultString<char const *>(v32);
    v34 = (void *)wil::details::WriteResultString<wchar_t const *>(v33);
    v35 = (void *)wil::details::WriteResultString<char const *>(v34);
    v36 = (void *)wil::details::WriteResultString<wchar_t const *>(v35);
    memset_0(v36, 0, v26 - (_BYTE *)v36);
  }
}

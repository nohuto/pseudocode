/*
 * XREFs of ??R_lambda_c22704c4f208e8401b7ecae074d26123_@@QEBAJXZ @ 0x180122044
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c22704c4f208e8401b7ecae074d26123_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180122320 (-Run@-$CTaskWrapper@V_lambda_c22704c4f208e8401b7ecae074d26123_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18008D070 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_c22704c4f208e8401b7ecae074d26123_::operator()(StateRepoNewMenuCache **a1)
{
  StateRepoNewMenuCache *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v7[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *a1;
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v7[2] = "StateRepoNewMenuCache_RebuildCache";
  v8 = 136;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
  v2 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2);
    wil::details::ReportFeatureError(
      (wil::details *)v3,
      (int)v5,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v7,
      *(const struct DiagnosticsInfo **)v5);
  }
  if ( *(_QWORD *)v5 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  return v3;
}

/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180004D90
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180014DEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6b05b266a64cab3589f1350d834df7c3_>::Run(
        __int64 a1)
{
  StateRepoNewMenuCache *v1; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *(StateRepoNewMenuCache **)(a1 + 16);
  v6[0] = retaddr;
  v6[1] = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v6[2] = "StateRepoNewMenuCache_RebuildCache";
  v7 = 123;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4);
  v2 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2,
      v4[0]);
    wil::details::ReportFeatureError(
      (wil::details *)v3,
      (int)v4,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v6,
      *(const struct DiagnosticsInfo **)v4);
  }
  if ( *(_QWORD *)v4 )
    *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
}

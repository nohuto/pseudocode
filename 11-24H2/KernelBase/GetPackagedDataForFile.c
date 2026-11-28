/*
 * XREFs of GetPackagedDataForFile @ 0x180004810
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA?AV?$unique_ptr@VExtendedPackagedAppContext@@U?$default_delete@VExtendedPackagedAppContext@@@wistd@@@wistd@@XZ @ 0x180004910 (--$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA-AV-$unique_ptr@VExtendedPackaged.c)
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x1800049B0 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180004A50 (-GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@.c)
 *     ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x1800050B8 (-GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@.c)
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180005384 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x1800AE748 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x1800AE818 (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackagedDataForFile(unsigned __int16 *a1, void *a2, int a3, ExtendedPackagedAppContext **a4)
{
  __int64 v8; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v9; // rcx
  ExtendedPackagedAppContext *v10; // rbx
  ExtendedPackagedAppContext *v11; // rbp
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  unsigned int PackagedDataForFile; // edi
  __int64 v15; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v16; // rcx
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ExtendedPackagedAppContext *v20; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
         (unsigned __int8)a1,
         (unsigned __int64)a2) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v8,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Start_(v9);
  }
  wil::make_unique_nothrow<ExtendedPackagedAppContext,>(&v20);
  v10 = v20;
  if ( !v20 )
  {
    PackagedDataForFile = -2147024882;
    goto LABEL_8;
  }
  v11 = v20;
  PackagedDataForFile = ExtendedPackagedAppContext::GetPackagedDataForFile(v20, a1, a2, a3 != 0);
  if ( (PackagedDataForFile & 0x80000000) != 0 )
  {
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E6,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)PackagedDataForFile,
      v18);
    goto LABEL_9;
  }
  if ( *(_BYTE *)v10 )
  {
    v10 = 0LL;
    *a4 = v11;
  }
LABEL_9:
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v13, v12) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v15,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Stop_(v16);
  }
  PackagedDataForFile = (unsigned __int16)PackagedDataForFile;
  if ( (_WORD)PackagedDataForFile )
    PackagedDataForFile = (unsigned __int16)PackagedDataForFile | 0xC0070000;
  if ( v10 )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(v10);
    Common::GlobalHeap::Free(v10);
  }
  return PackagedDataForFile;
}

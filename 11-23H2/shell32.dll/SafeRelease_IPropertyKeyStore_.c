/*
 * XREFs of ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ??1CFilterControl@@EEAA@XZ
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ
 *     ??1CSuggestFilterWorker@@EEAA@XZ
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IPropertyKeyStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}

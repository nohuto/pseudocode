/*
 * XREFs of ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z @ 0x18027A974
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18002EF50 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x18027FE60 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180288934 (--1CFilterControl@@EEAA@XZ.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x18040B0EC (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1804291C0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18050FC28 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaWorkItem@@MEAA@XZ @ 0x1805144B0 (--1CPreviewTitleAreaWorkItem@@MEAA@XZ.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18057F7C8 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IPropertyKeyStore>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}

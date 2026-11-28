/*
 * XREFs of SHInvokeCommandOnBackgroundThread @ 0x18064F388
 * Callers:
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x1803732B0 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037FFF4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180513A1C (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18052FEFC (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802BDC98 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     SHStrDupAsCP @ 0x180649948 (SHStrDupAsCP.c)
 */

__int64 __fastcall SHInvokeCommandOnBackgroundThread(
        IStream *a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  int v7; // esi
  __int64 v12; // rdx
  int Error; // ebx
  __int64 v14; // rcx
  LPSTREAM *v15; // rdi
  unsigned __int64 v16; // r9
  DWORD MessagePos; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  LPSTREAM *ppStm[2]; // [rsp+30h] [rbp-38h] BYREF

  v7 = a5;
  Error = CTCoAllocPolicy::Alloc(a1, 1, 0x50uLL, (void **)ppStm);
  if ( Error < 0 )
    return (unsigned int)Error;
  v14 = (__int64)lpWideCharStr;
  v15 = ppStm[0];
  if ( lpWideCharStr )
  {
    Error = SHStrDupAsCP(lpWideCharStr, v12, (LPSTR *)ppStm[0] + 2);
    if ( Error < 0 )
      goto LABEL_19;
  }
  else
  {
    v7 = a5 | 1;
  }
  if ( a7 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a7[v16] );
    Error = _AllocStringWorker<CTCoAllocPolicy>(v14, v12, a7, v16, v19, (char **)v15 + 5);
    if ( Error < 0 )
      goto LABEL_19;
  }
  Error = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a3, v15);
  if ( Error < 0 )
    goto LABEL_19;
  if ( a2 )
  {
    Error = CoMarshalInterThreadInterfaceInStream(&GUID_00000000_0000_0000_c000_000000000046, a2, v15 + 1);
    if ( Error < 0 )
      goto LABEL_19;
  }
  v15[3] = a1;
  *((_DWORD *)v15 + 8) = a4 | 0x4000100;
  *((_DWORD *)v15 + 9) = v7 | 0x800;
  MessagePos = GetMessagePos();
  *((_DWORD *)v15 + 12) = (__int16)MessagePos;
  *((_DWORD *)v15 + 13) = SHIWORD(MessagePos);
  LODWORD(ppStm[0]) = 0;
  v15[9] = (LPSTREAM)ppStm;
  if ( !SHCreateThread(
          (LPTHREAD_START_ROUTINE)s_DoInvokeVerb,
          v15,
          a2 != 0LL ? 106 : 42,
          (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
  {
    Error = ResultFromKnownLastError();
    if ( Error != -2147024809 )
      goto LABEL_17;
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)s_DoInvokeVerb, v15, 0x28u, (LPTHREAD_START_ROUTINE)s_DoInvokeVerbSync) )
    {
      Error = ResultFromKnownLastError();
LABEL_17:
      if ( Error < 0 )
        goto LABEL_19;
    }
  }
  Error = (int)ppStm[0];
  v15 = 0LL;
LABEL_19:
  if ( v15 )
  {
    SafeReleaseMarshalInterface(v15);
    SafeReleaseMarshalInterface(v15 + 1);
    CoTaskMemFree(v15[2]);
    CoTaskMemFree(v15[5]);
    CoTaskMemFree(v15);
  }
  return (unsigned int)Error;
}

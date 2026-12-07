/*
 * XREFs of MiApplyImportOptimizationToRuntimeDriver
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiCaptureRetpolineImportInfo
 *     MiDoesControlAreaRequireRetpolineFixups
 *     MiIsImportOptimizationEnabled
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     RtlImageDirectoryEntryToData
 *     VslCaptureSecureImageIat
 */

__int64 __fastcall MiApplyImportOptimizationToRuntimeDriver(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // r8
  void *v8; // rbx
  int v9; // ebx
  struct _MDL *v11; // rax
  ULONG Size; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( !MiIsImportOptimizationEnabled() )
  {
    return 0;
  }
  if ( !MiDoesControlAreaRequireRetpolineFixups(v5) )
  {
    return 0;
  }
  v8 = *(void **)(a1 + 48);
  if ( *(void **)(*(_QWORD *)v6 + 32LL) != v8 || (v7 & 1) != 0 )
  {
    return 0;
  }
  if ( (MiFlags & 0x8000) != 0 )
  {
    Size = 0;
    v11 = (struct _MDL *)RtlImageDirectoryEntryToData(v8, 1u, 0xCu, &Size);
    if ( v11 )
    {
      v9 = VslCaptureSecureImageIat((__int64)v8, v11, Size);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
    }
  }
  else
  {
    v4 = MiReservePtes((__int64)&qword_140C69A00, 1u);
    if ( !v4 )
    {
      return (unsigned int)-1073741670;
    }
    v9 = MiCaptureRetpolineImportInfo(a1, a2);
    if ( v9 < 0 )
    {
      goto LABEL_11;
    }
  }
  MiWalkEntireImage(a2, v4, 16, 0xFFFFFFFF);
  if ( (MiFlags & 0x8000) == 0 )
  {
    MiUpdateImportRelocationsOnDriverPrivatePages(a1, a2, v4);
  }
  *(_DWORD *)(a1 + 104) |= 0x80u;
  v9 = 0;
  if ( v4 )
  {
LABEL_11:
    MiReleasePtes(&qword_140C69A00, v4, 1LL);
  }
  return (unsigned int)v9;
}

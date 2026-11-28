/*
 * XREFs of ?_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationProgressSink@@_K33@Z @ 0x1801D6386
 * Callers:
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18059C060 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CopyStreamUpdateProgress(
        struct IProgressDialog *a1,
        struct ITransferAdviseSink *a2,
        struct IFileOperationProgressSink *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 i; // rcx

  v6 = 0;
  v7 = a4;
  if ( !a1 )
  {
    if ( a2 )
    {
      return ((unsigned int (__fastcall *)(struct ITransferAdviseSink *, unsigned __int64, unsigned __int64, _QWORD, _DWORD, _DWORD, _DWORD))a2->lpVtbl->UpdateProgress)(
               a2,
               a4,
               a5,
               0LL,
               0,
               0,
               0);
    }
    else
    {
      if ( !a3 )
        return v6;
      for ( i = a5; i > 0xFFFFFFFF; i >>= 1 )
        v7 >>= 1;
      return ((unsigned int (__fastcall *)(struct IFileOperationProgressSink *, _QWORD, _QWORD))a3->lpVtbl->UpdateProgress)(
               a3,
               (unsigned int)i,
               (unsigned int)v7);
    }
  }
  if ( ((unsigned int (__fastcall *)(struct IProgressDialog *, struct ITransferAdviseSink *, struct IFileOperationProgressSink *, struct IFileOperationProgressSink *))a1->lpVtbl->SetLine)(
         a1,
         a2,
         a3,
         a3) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v9 = a5;
    if ( v7 + a6 < a5 )
      v9 = v7 + a6;
    ((void (__fastcall *)(struct IProgressDialog *, unsigned __int64))a1->lpVtbl->Timer)(a1, v9);
  }
  return v6;
}

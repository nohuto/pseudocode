/*
 * XREFs of MiCreateMdl
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     MiAllocatePool
 *     MiDeleteImageCreationMdls
 *     MiGetPageForHeader
 *     MmBuildMdlForNonPagedPool
 *     MmMapLockedPagesSpecifyCache
 */

struct _MDL *__fastcall MiCreateMdl(_QWORD *a1, int a2, SIZE_T a3, int a4)
{
  ULONG v4; // edi
  SIZE_T v5; // rbp
  PMDL Mdl; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  struct _MDL *v11; // rdi
  SIZE_T v12; // rsi
  _QWORD *p_Next; // r14
  unsigned __int64 PageForHeader; // rax
  PVOID MappedSystemVa; // rax
  PVOID Pool; // rax
  void *v18; // rbx
  struct _MDL *v19; // rax

  v4 = a3;
  v5 = a3 >> 12;
  if ( a4 )
  {
    Mdl = IoAllocateMdl(0LL, a3, 0, 0, 0LL);
    v11 = Mdl;
    if ( Mdl )
    {
      v12 = 0LL;
      p_Next = &Mdl[1].Next;
      if ( v5 )
      {
        while ( 1 )
        {
          PageForHeader = MiGetPageForHeader(a1, a2, v9, v10);
          if ( PageForHeader == -1LL )
          {
            break;
          }
          if ( !v12 )
          {
            v11->MdlFlags |= 0x4002u;
          }
          *p_Next = PageForHeader;
          ++v12;
          ++p_Next;
          if ( v12 >= v5 )
          {
            goto LABEL_8;
          }
        }
        v11->ByteCount = (_DWORD)v12 << 12;
        goto LABEL_17;
      }
LABEL_8:
      if ( (v11->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v11->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v11, 0, MmCached, 0LL, 0, 0x40000020u);
      }
      if ( !MappedSystemVa )
      {
LABEL_17:
        MiDeleteImageCreationMdls(v11, 1);
        return 0LL;
      }
      return v11;
    }
  }
  else
  {
    Pool = MiAllocatePool(64LL, a3, 0x78786D4Du);
    v18 = Pool;
    if ( Pool )
    {
      v19 = IoAllocateMdl(Pool, v4, 0, 0, 0LL);
      v11 = v19;
      if ( !v19 )
      {
        ExFreePoolWithTag(v18, 0);
        return 0LL;
      }
      MmBuildMdlForNonPagedPool(v19);
      v11->MdlFlags |= 0x4000u;
      return v11;
    }
  }
  return 0LL;
}

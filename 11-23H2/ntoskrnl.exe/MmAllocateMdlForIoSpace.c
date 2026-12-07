/*
 * XREFs of MmAllocateMdlForIoSpace
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateMdl
 */

NTSTATUS MmAllocateMdlForIoSpace(PMM_PHYSICAL_ADDRESS_LIST PhysicalAddressList, SIZE_T NumberOfEntries, PMDL *NewMdl)
{
  unsigned int v4; // r10d
  unsigned __int64 v5; // rdx
  PMM_PHYSICAL_ADDRESS_LIST v7; // rbx
  PMM_PHYSICAL_ADDRESS_LIST v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  _SLIST_ENTRY *Mdl; // rax
  struct _MDL *v12; // rcx
  NTSTATUS result; // eax
  unsigned int v14; // r8d
  _SLIST_ENTRY *i; // r11
  unsigned int v16; // r10d
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx

  v4 = 0;
  v5 = 0LL;
  v7 = PhysicalAddressList;
  v8 = PhysicalAddressList;
  if ( NumberOfEntries )
  {
    while ( (v8->NumberOfBytes & 0xFFF) == 0 )
    {
      if ( (v8->PhysicalAddress.LowPart & 0xFFF) != 0 )
      {
        break;
      }
      v9 = (unsigned __int64)v8->PhysicalAddress.QuadPart >> 12;
      if ( v9 <= qword_140C65C60 && ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        break;
      }
      v10 = v5 + v8->NumberOfBytes;
      if ( v10 < v5 )
      {
        break;
      }
      v5 += v8->NumberOfBytes;
      if ( v10 > 0xFFFFFFFF )
      {
        break;
      }
      ++v4;
      ++v8;
      if ( v4 >= NumberOfEntries )
      {
        goto LABEL_9;
      }
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  else
  {
LABEL_9:
    Mdl = IopAllocateMdl(0LL, v5, 0, (__int64)v8, 0LL, 0);
    v12 = (struct _MDL *)Mdl;
    if ( Mdl )
    {
      v14 = 0;
      for ( i = Mdl + 3; v14 < NumberOfEntries; ++v7 )
      {
        v16 = 0;
        v17 = v7->NumberOfBytes >> 12;
        v18 = (unsigned __int64)v7->PhysicalAddress.QuadPart >> 12;
        if ( v17 )
        {
          do
          {
            ++v16;
            i->Next = (_SLIST_ENTRY *)v18;
            i = (_SLIST_ENTRY *)((char *)i + 8);
            ++v18;
          }
          while ( v16 < v17 );
        }
        ++v14;
      }
      Mdl[1].Next = 0LL;
      *((_WORD *)&Mdl->Next + 5) |= 0x802u;
      result = 0;
      *NewMdl = v12;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}

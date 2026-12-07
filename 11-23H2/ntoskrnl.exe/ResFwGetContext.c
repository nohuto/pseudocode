/*
 * XREFs of ResFwGetContext
 * Callers:
 *     BgGetContext
 * Callees:
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall ResFwGetContext(_QWORD *a1)
{
  char *v1; // rbx
  __int64 result; // rax
  char v4; // al
  int v5; // ecx
  unsigned int v6; // r14d
  unsigned int v7; // ebp
  PMDL PagesForMdl; // rax
  PMDL v9; // rdi
  char *MappedSystemVa; // rdx
  _QWORD *v11; // r8

  v1 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = dword_140C0E4B0;
  *a1 = 0LL;
  if ( (v4 & 1) == 0 )
  {
    return 3221225473LL;
  }
  v5 = dword_140C0E4CC;
  if ( dword_140C0E4D0 >= (unsigned int)dword_140C0E4CC )
  {
    v5 = dword_140C0E4D0;
  }
  v6 = (dword_140C0E4DC + v5 + dword_140C0E4D8 + 20479) & 0xFFFFF000;
  v7 = ((v6 >> 3) + 4095) & 0xFFFFF000;
  PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, v6 + v7, MmCached, 5u);
  v9 = PagesForMdl;
  if ( PagesForMdl )
  {
    if ( (PagesForMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)PagesForMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    }
  }
  else
  {
    MappedSystemVa = 0LL;
  }
  v11 = qword_140C0E4E0;
  *((_QWORD *)qword_140C0E4E0 + 1) = v9;
  v11[2] = MappedSystemVa;
  if ( MappedSystemVa )
  {
    v1 = &MappedSystemVa[v7];
  }
  *((_DWORD *)v11 + 6) = MappedSystemVa != 0LL ? v6 + v7 : 0;
  *((_DWORD *)v11 + 62) = MappedSystemVa != 0LL ? v6 : 0;
  v11[30] = v1;
  BgpAnimationRegionSave = (__int64)qword_140C0E570;
  BgpTextRegionSave = (__int64)qword_140C0E578;
  result = 0LL;
  *a1 = v11;
  return result;
}

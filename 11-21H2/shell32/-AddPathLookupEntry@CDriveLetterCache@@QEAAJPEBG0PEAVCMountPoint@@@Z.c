/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x180106AC4
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180074454 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x180106BA0 (--0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x180407128 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CMountPoint *a4)
{
  struct _DPA *v6; // rcx
  unsigned int v9; // ebx
  HDPA v10; // rax
  CPathLookupEntry *v11; // rax
  CPathLookupEntry *v12; // rax
  CPathLookupEntry *v13; // rsi
  unsigned int v14; // edx
  CPathLookupEntry *v16; // rax
  unsigned int v17; // edx

  v6 = (struct _DPA *)*((_QWORD *)this + 104);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 16 )
    {
      v16 = (CPathLookupEntry *)DPA_DeletePtr(v6, 0);
      if ( v16 )
        CPathLookupEntry::`scalar deleting destructor'(v16, v17);
    }
  }
  v9 = -2147024882;
  if ( *((_QWORD *)this + 104) || (v10 = DPA_Create(16), (*((_QWORD *)this + 104) = v10) != 0LL) )
  {
    v11 = (CPathLookupEntry *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      v12 = CPathLookupEntry::CPathLookupEntry(v11, a2, a3, a4);
      v13 = v12;
      if ( v12 )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 104), 0x7FFFFFFF, v12) == -1 )
          CPathLookupEntry::`scalar deleting destructor'(v13, v14);
        else
          return 0;
      }
    }
  }
  return v9;
}

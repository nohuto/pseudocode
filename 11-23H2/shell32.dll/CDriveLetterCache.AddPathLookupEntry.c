/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callees:
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z
 *     DPA_Create
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        char *a2,
        char *a3,
        struct CMountPoint *a4)
{
  struct _DPA *v6; // rcx
  CMountPoint **v9; // rax
  unsigned int v10; // ebx
  HDPA v11; // rax
  CPathLookupEntry *v12; // rax
  CPathLookupEntry *v13; // rax
  CMountPoint **v14; // rsi

  v6 = (struct _DPA *)*((_QWORD *)this + 104);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 16 )
    {
      v9 = (CMountPoint **)DPA_DeletePtr(v6, 0);
      if ( v9 )
      {
        CPathLookupEntry::`scalar deleting destructor'(v9);
      }
    }
  }
  v10 = -2147024882;
  if ( *((_QWORD *)this + 104) || (v11 = DPA_Create(16), (*((_QWORD *)this + 104) = v11) != 0LL) )
  {
    v12 = (CPathLookupEntry *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v13 = CPathLookupEntry::CPathLookupEntry(v12, a2, a3, a4);
      v14 = (CMountPoint **)v13;
      if ( v13 )
      {
        if ( DPA_InsertPtr(*((HDPA *)this + 104), 0x7FFFFFFF, v13) == -1 )
        {
          CPathLookupEntry::`scalar deleting destructor'(v14);
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return v10;
}

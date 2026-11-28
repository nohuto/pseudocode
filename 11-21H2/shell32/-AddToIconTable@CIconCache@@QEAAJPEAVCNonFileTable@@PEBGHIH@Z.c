/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800E09A0
 * Callers:
 *     AddToFrontIconTable @ 0x1800E797C (AddToFrontIconTable.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180092C94 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x1800E0A74 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToIconTable(
        struct _HashTable ***this,
        struct CNonFileTable *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const WCHAR *v14; // rdi
  int v15; // ebx
  _BYTE v17[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &IconCache_AddIcon_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem, this[7], a3);
  v14 = v11;
  if ( v11 )
  {
    v15 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((_DWORD)a2, (_DWORD)v11, a4, v10, a6);
    if ( !v15 || (LookupItemInHashTable((__int64 *)this[7], v14, 2), v15 >= 0) )
    {
      g_fDirtyIcons = 1;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v12, &IconCache_AddIcon_Stop, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  return (unsigned int)v15;
}

/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800DC4E0
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180012160 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800325A4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x180069674 (-_EnsureExtCache@@YAHXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800C1FA4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18028933C (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x18028B6A0 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802FD508 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18038F048 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x1805157DC (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (*a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v7; // ebx
  unsigned int v9; // esi
  unsigned int v10; // r8d
  HLOCAL v11; // rax

  v7 = 0;
  v9 = 31;
  if ( a2 )
    v9 = a2;
  *(_QWORD *)this = a6;
  *((_DWORD *)this + 6) = a3;
  v10 = 16;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
  {
    v10 = a5 - 0x10 % a5 + 16;
    *((_DWORD *)this + 7) = v10;
  }
  *((_DWORD *)this + 8) = v10 + a3;
  if ( (v10 + a3) % a4 )
    *((_DWORD *)this + 8) = a4 + v10 + a3 - (v10 + a3) % a4;
  *((_QWORD *)this + 2) = 0LL;
  if ( is_mul_ok(v9, 8uLL) )
  {
    v11 = LocalAlloc(0x40u, 8LL * v9);
    *((_QWORD *)this + 2) = v11;
    if ( v11 )
      *((_DWORD *)this + 3) = v9;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v7;
}

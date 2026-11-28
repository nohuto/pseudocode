/*
 * XREFs of ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C000A7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFruIdDescPost@SC_DISK@@AEAAJPEAU_STORAGE_FRU_ID_DESCRIPTOR@@@Z @ 0x1C001178C (-GetFruIdDescPost@SC_DISK@@AEAAJPEAU_STORAGE_FRU_ID_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall SC_DISK::GetStoragePropertyPost(DWORD *this, int a2, struct _STORAGE_FRU_ID_DESCRIPTOR *a3)
{
  unsigned int v3; // r9d
  DWORD v4; // ecx
  DWORD Size; // eax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  DWORD Version; // ecx

  v3 = 0;
  if ( a2 > 14 )
  {
    v7 = a2 - 21;
    if ( v7 )
    {
      v8 = v7 - 36;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 7 )
            return (unsigned int)SC_DISK::GetFruIdDescPost((SC_DISK *)this, a3);
        }
        else
        {
          Version = a3[2].Version;
          if ( Version < a3->Version || Version > a3->Size - 1 )
            a3[2].Version = 0;
        }
      }
    }
  }
  else if ( a2 == 6 )
  {
    v4 = this[59];
    if ( a3[1].Version != v4 )
      return (unsigned int)-1073739509;
    Size = a3[1].Size;
    if ( Size < v4 || Size % v4 )
      return (unsigned int)-1073739509;
  }
  return v3;
}

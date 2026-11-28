/*
 * XREFs of ?Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18038D110
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x18038DEC8 (-_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ.c)
 */

__int64 __fastcall CBitBucketEnum::Next(HDPA *this, __int64 a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  int v8; // edi
  const ITEMIDLIST *Ptr; // rax
  int v10; // eax

  v4 = 0;
  *a3 = 0LL;
  v8 = CBitBucketEnum::_BuildEnumDPA((CBitBucketEnum *)this);
  if ( v8 >= 0 )
  {
    Ptr = (const ITEMIDLIST *)DPA_GetPtr(this[3], *((int *)this + 8));
    if ( Ptr )
    {
      v10 = SHILCloneFirst(Ptr, a3);
      ++*((_DWORD *)this + 8);
      v8 = v10;
      if ( *((_DWORD *)this + 8) == 1 )
        *((_DWORD *)this + 13) = GetTickCount();
    }
    else
    {
      v8 = 1;
    }
  }
  if ( a4 )
  {
    LOBYTE(v4) = v8 == 0;
    *a4 = v4;
  }
  return (unsigned int)v8;
}

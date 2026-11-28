/*
 * XREFs of ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x1805B5460
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180179650 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x1805B3C78 (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x1805B5BD0 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItems::InvokeVerbEx(CFolder **this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  void *v6; // rcx
  int Count; // ebx
  unsigned __int64 v8; // rdi
  signed int v9; // ebx
  struct _ITEMID_CHILD **v10; // rbp
  CFolder *v11; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v13; // xmm0
  IRecordInfo *v14; // xmm1_8
  HLOCAL hMem[2]; // [rsp+30h] [rbp-78h] BYREF
  struct tagVARIANT v17; // [rsp+40h] [rbp-68h] BYREF
  struct tagVARIANT v18; // [rsp+60h] [rbp-48h] BYREF

  Count = CFolderItems::get_Count((CFolderItems *)this, (int *)hMem);
  if ( Count >= 0 )
  {
    v8 = SLODWORD(hMem[0]);
    if ( LODWORD(hMem[0]) )
    {
      hMem[0] = 0LL;
      if ( is_mul_ok(v8, 8uLL) )
      {
        Count = CTLocalAllocPolicy::Alloc(v6, 64, 8 * v8, hMem);
        if ( Count >= 0 )
        {
          v9 = 0;
          if ( (int)v8 > 0 )
          {
            v10 = (struct _ITEMID_CHILD **)hMem[0];
            do
              CFolderItems::_EnsureItem((CFolderItems *)this, v9++, v10++);
            while ( v9 < (int)v8 );
          }
          v11 = this[10];
          if ( v11 )
          {
            pRecInfo = a3->pRecInfo;
            *(_OWORD *)&v17.vt = *(_OWORD *)&a3->vt;
            v13 = *(_OWORD *)&a2->vt;
            v17.pRecInfo = pRecInfo;
            v14 = a2->pRecInfo;
            *(_OWORD *)&v18.vt = v13;
            v18.pRecInfo = v14;
            Count = CFolder::InvokeVerbHelper(v11, &v18, &v17, (const struct _ITEMID_CHILD *const *)hMem[0], v8, 0);
          }
          else
          {
            Count = -2147418113;
          }
          LocalFree(hMem[0]);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)Count;
}

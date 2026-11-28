/*
 * XREFs of ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18065E480
 * Callers:
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18065E740 (-get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800CC590 (ILCloneFirst.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18065E3C0 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x18065E6D0 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_GetUIObjectOf(HDPA *this, const struct _GUID *a2, void **a3)
{
  int v5; // edi
  __int64 v6; // rbx
  signed int v7; // edi
  _QWORD *v8; // rsi
  HDPA v9; // rdx
  LPVOID *v10; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)CFolderItemsMultiLevel::get_Count((CFolderItemsMultiLevel *)this, (int *)&hMem) >= 0 )
  {
    v6 = (unsigned int)hMem;
    if ( (_DWORD)hMem )
    {
      hMem = 0LL;
      if ( is_mul_ok((int)v6, 8uLL) )
      {
        v5 = CTLocalAllocPolicy::Alloc((void *)(int)v6, 64, 8LL * (int)v6, &hMem);
        if ( v5 >= 0 )
        {
          v7 = 0;
          if ( (int)v6 > 0 )
          {
            v8 = hMem;
            do
            {
              if ( (int)CFolderItemsMultiLevel::_EnsureItem(this, v7, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
                *v8 = ILCloneFirst(pidl);
              ++v7;
              ++v8;
            }
            while ( v7 < (int)v6 );
          }
          v9 = this[11];
          if ( v9 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HLOCAL, GUID *, _QWORD, void **))(**((_QWORD **)v9 + 13) + 80LL))(
                   *((_QWORD *)v9 + 13),
                   *((_QWORD *)v9 + 18),
                   (unsigned int)v6,
                   hMem,
                   &GUID_000214e4_0000_0000_c000_000000000046,
                   0LL,
                   a3);
          else
            v5 = -2147418113;
          if ( (int)v6 > 0 )
          {
            v10 = (LPVOID *)hMem;
            do
            {
              if ( *v10 )
                CoTaskMemFree(*v10);
              ++v10;
              --v6;
            }
            while ( v6 );
          }
          LocalFree(hMem);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}

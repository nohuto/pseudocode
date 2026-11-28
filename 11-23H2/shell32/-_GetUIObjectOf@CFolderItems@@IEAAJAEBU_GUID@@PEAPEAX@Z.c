/*
 * XREFs of ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180662C68
 * Callers:
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180663180 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE8A0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180663040 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItems::_GetUIObjectOf(HDPA *this, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // ebx
  struct _ITEMID_CHILD **v6; // rdi
  unsigned int v7; // eax
  signed int v8; // ebx
  struct _ITEMID_CHILD **v9; // rbp
  HDPA v10; // rdx
  int v12; // [rsp+40h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( (int)CFolderItems::get_Count((CFolderItems *)this, &v12) >= 0 && v12 )
  {
    v6 = 0LL;
    hMem = 0LL;
    if ( is_mul_ok(v12, 8uLL) )
    {
      v7 = CTLocalAllocPolicy::Alloc((void *)v12, 64, 8LL * v12, &hMem);
      v6 = (struct _ITEMID_CHILD **)hMem;
      v5 = v7;
    }
    else
    {
      v5 = -2147024362;
    }
    if ( v6 )
    {
      v8 = 0;
      if ( v12 > 0 )
      {
        v9 = v6;
        do
          CFolderItems::_EnsureItem(this, v8++, v9++);
        while ( v8 < v12 );
      }
      v10 = this[10];
      if ( v10 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMID_CHILD **, GUID *, _QWORD, void **))(**((_QWORD **)v10 + 13) + 80LL))(
               *((_QWORD *)v10 + 13),
               *((_QWORD *)v10 + 18),
               (unsigned int)v12,
               v6,
               &GUID_000214e4_0000_0000_c000_000000000046,
               0LL,
               a3);
      else
        v5 = -2147418113;
      LocalFree(v6);
    }
  }
  return v5;
}

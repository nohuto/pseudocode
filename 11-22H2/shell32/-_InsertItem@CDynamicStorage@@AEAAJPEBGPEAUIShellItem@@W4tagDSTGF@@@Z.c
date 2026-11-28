/*
 * XREFs of ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x1801C782C
 * Callers:
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z @ 0x18049CC70 (-AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z @ 0x1801C7960 (-s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     DPA_Search @ 0x18068BE64 (DPA_Search.c)
 */

__int64 __fastcall CDynamicStorage::_InsertItem(
        HDPA *a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, LPWSTR *),
        char a4)
{
  int v8; // ebx
  LPWSTR *v9; // rdi
  int v10; // eax
  int v11; // ebx
  PVOID Ptr; // rax
  LPWSTR *ppwsz; // [rsp+30h] [rbp-28h] BYREF

  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x18uLL, (void **)&ppwsz);
  if ( v8 >= 0 )
  {
    v9 = ppwsz;
    v8 = SHStrDupW(a2, ppwsz);
    if ( v8 >= 0 )
    {
      v8 = (**a3)(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v9 + 1);
      if ( v8 >= 0 )
      {
        if ( (a4 & 1) == 0 )
        {
          v10 = DPA_Search(a1[4], v9, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
          v11 = v10;
          if ( v10 != -1 )
          {
            Ptr = DPA_GetPtr(a1[4], v10);
            CDynamicStorage::s_DataDestroy(Ptr, 0LL);
            DPA_DeletePtr(a1[4], v11);
          }
        }
        if ( DPA_InsertPtr(a1[4], 0x7FFFFFFF, v9) != -1 )
          return 0;
        v8 = -2147024882;
      }
    }
    CDynamicStorage::s_DataDestroy(v9, 0LL);
  }
  return (unsigned int)v8;
}

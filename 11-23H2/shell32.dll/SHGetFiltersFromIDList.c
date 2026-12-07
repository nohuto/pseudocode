/*
 * XREFs of ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 * Callers:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 *     AppendFolderFiltersToIDList
 *     SHGetFilterNameForIDList
 *     SHReplaceFilterInIDList
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetFiltersFromIDList(
        const struct _ITEMID_CHILD *a1,
        struct IFilterCondition ***a2,
        unsigned int *a3)
{
  int v5; // ebx
  unsigned __int16 *v6; // rax
  __int64 v8; // rdx
  IStream *v9; // rax
  IStream *v10; // rdi
  struct IFilterCondition **v11; // rsi
  unsigned int v12; // ebp
  unsigned int v13; // eax
  int v14; // eax
  struct IFilterCondition **v15; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = ILFindHiddenIDOn((unsigned __int16 *)a1, -1091633136);
  if ( v6 )
  {
    if ( !v6[1] )
    {
      v8 = *v6;
      if ( v8 != 8 )
      {
        v5 = -2147024882;
        v9 = SHCreateMemStream((const BYTE *)v6 + 8, (int)v8 - 8);
        v10 = v9;
        if ( v9 )
        {
          IStream_Reset(v9);
          pv = 0;
          v5 = IStream_Read(v10, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v15 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = CTCoAllocPolicy::Alloc((void *)pv, 1, 8LL * pv, (void **)&v15);
                if ( v5 >= 0 )
                {
                  v11 = v15;
                  v12 = 0;
                  while ( 1 )
                  {
                    v13 = pv;
                    if ( v12 >= pv )
                    {
                      break;
                    }
                    v14 = SHLoadFilterFromStream(v10, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&v11[v12++]);
                    v5 = v14;
                    if ( v14 < 0 )
                    {
                      FreeFilterArray(v11, pv);
                      goto LABEL_16;
                    }
                  }
                  *a2 = v11;
                  *a3 = v13;
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
LABEL_16:
          ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
        }
      }
    }
  }
  return (unsigned int)v5;
}

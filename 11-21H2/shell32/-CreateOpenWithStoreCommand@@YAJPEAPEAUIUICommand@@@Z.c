/*
 * XREFs of ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802B2A80
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802B3340 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x18029B738 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18029BD24 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802B2D10 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x1802B7874 (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CreateOpenWithStoreCommand(struct IUICommand **a1)
{
  int StringW; // edi
  struct IUnknown *v4; // rcx
  int v5; // r8d
  const struct _GUID *v6; // r9
  CSimpleTaskItem *v7; // rbx
  struct CSimpleTaskItem *v8; // rdx
  CSimpleTaskItem *v9; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  *a1 = 0LL;
  if ( !WindowsStoreHelpers::ShouldAllowStore((WindowsStoreHelpers *)a1) )
    return 2147942405LL;
  StringW = LoadStringW(g_hinst, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x1507u, v10, 260);
    if ( StringW >= 0 )
    {
      StringW = Create_SimpleTaskItem(Buffer, 0LL, v10, (char ***)&v9);
      if ( StringW >= 0 )
      {
        v7 = v9;
        v8 = v9;
        *((_QWORD *)v9 + 4) = InvokeSearchStoreCommand;
        *(_OWORD *)v8 = UICID_SearchStore;
        StringW = Create_SearchStoreCommand(v4, v8, v5, v6, (void **)a1);
        CSimpleTaskItem::Release(v7);
      }
    }
  }
  return (unsigned int)StringW;
}

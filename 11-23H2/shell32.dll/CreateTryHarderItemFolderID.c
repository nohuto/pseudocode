/*
 * XREFs of CreateTryHarderItemFolderID
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateTryHarderItemFolderID(
        _OWORD *a1,
        UINT a2,
        UINT a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE *a5,
        __int64 a6,
        _QWORD *a7)
{
  HRESULT v11; // edi
  char *v12; // rax
  char *v13; // rbx

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)operator new(0x58uLL);
  v13 = v12;
  if ( v12 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 5) = 1LL;
    *(_OWORD *)(v12 + 72) = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    *((_QWORD *)v12 + 7) = 0LL;
    *((_QWORD *)v12 + 8) = 0LL;
    *(_QWORD *)v12 = &CTryHarderItemFolderID::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v12 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
    v11 = CTryHarderItemFolderID::Init((__int64)v12, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v13)(v13, a6, a7);
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}

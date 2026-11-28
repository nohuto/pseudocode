/*
 * XREFs of ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1804AA6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800D8174 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180173790 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804B0EF8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::EditItemLabel(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  int v4; // eax
  HWND v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax
  struct tagLVITEMINDEX v8; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+4Ch] [rbp-14h]

  v8.iItem = -1;
  v8.iGroup = -1;
  if ( a2 )
  {
    v4 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
    if ( v4 != -1 )
      CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v4, &v8);
  }
  else if ( a3 )
  {
    v5 = (HWND)*((_QWORD *)this + 98);
    v10 = 0;
    v6 = (__int64)*a3;
    *(_OWORD *)&Point[4] = 0LL;
    *(_QWORD *)Point = v6;
    ScreenToClient(v5, (LPPOINT)Point);
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 103) + 296LL))(*((_QWORD *)this + 103), Point);
    if ( (*(_DWORD *)&Point[8] & 0xF3000000) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct tagLVITEMINDEX, __int64, struct tagLVITEMINDEX *))(**((_QWORD **)this + 103)
                                                                                              + 328LL))(
        *((_QWORD *)this + 103),
        v8,
        2LL,
        &v8);
    }
    else
    {
      v8.iItem = *(_DWORD *)&Point[12];
      v8.iGroup = v10;
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, struct tagLVITEMINDEX, __int64, struct tagLVITEMINDEX *))(**((_QWORD **)this + 103)
                                                                                            + 328LL))(
      *((_QWORD *)this + 103),
      v8,
      2LL,
      &v8);
  }
  result = 2147500037LL;
  if ( v8.iItem != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)((char *)this - 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 103) + 160LL))(
               *((_QWORD *)this + 103),
               (unsigned int)v8.iItem,
               (unsigned int)v8.iGroup);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, struct tagLVITEMINDEX, _QWORD, _QWORD))(**((_QWORD **)this + 103) + 440LL))(
               *((_QWORD *)this + 103),
               v8,
               0LL,
               0LL);
  }
  return result;
}

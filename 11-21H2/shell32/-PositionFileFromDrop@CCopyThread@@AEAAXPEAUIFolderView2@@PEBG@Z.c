/*
 * XREFs of ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180528DCC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800249F4 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCopyThread::PositionFileFromDrop(
        CCopyThread *this,
        struct IFolderView2 *a2,
        const unsigned __int16 *a3)
{
  ITEMIDLIST *v5; // rdi
  int v6; // r11d
  __int64 v7; // r8
  unsigned __int64 v8; // r10
  __int64 v9; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-30h] BYREF

  SHSimpleIDListFromFindDataAndFlags(a3, 0LL, (__int64)a3, (LPITEMIDLIST *)&pidl);
  v5 = (ITEMIDLIST *)pidl;
  v11[1] = pidl;
  if ( !pidl )
    goto LABEL_7;
  v11[0] = ILFindLastID(pidl);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v6 = 1;
  v7 = *((_QWORD *)this + 14);
  if ( !*((_DWORD *)this + 18) )
  {
    *(_QWORD *)((char *)this + 76) = *(_QWORD *)((char *)this + 60);
    v6 = 29;
    *((_DWORD *)this + 18) = 1;
    goto LABEL_4;
  }
  if ( v7 )
  {
LABEL_4:
    v8 = (unsigned __int64)this + 76;
    if ( v7 )
    {
      v9 = *((unsigned int *)this + 30);
      *(_DWORD *)v8 = *((_DWORD *)this + 15)
                    + *(_DWORD *)(v7 + 8 * v9) * *((_DWORD *)this + 23) / *((_DWORD *)this + 25);
      *((_DWORD *)this + 20) = *((_DWORD *)this + 16)
                             + *((_DWORD *)this + 24) * *(_DWORD *)(v7 + 8 * v9 + 4) / *((_DWORD *)this + 26);
    }
    goto LABEL_6;
  }
  *((_DWORD *)this + 20) += *((_DWORD *)this + 22);
  v8 = (unsigned __int64)this + 76;
LABEL_6:
  ((void (__fastcall *)(struct IFolderView2 *, __int64, _QWORD *, unsigned __int64, int))a2->lpVtbl->SelectAndPositionItems)(
    a2,
    1LL,
    v11,
    v8 & -(__int64)(*((_BYTE *)this + 53) != 0),
    v6);
LABEL_7:
  if ( v5 )
    CoTaskMemFree(v5);
}

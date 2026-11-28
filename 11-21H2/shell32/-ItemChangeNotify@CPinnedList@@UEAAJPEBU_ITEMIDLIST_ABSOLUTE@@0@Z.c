/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180031130
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18013E360 (-ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180003C20 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180031370 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1800314EC (_CacheAppIDInIDList.c)
 *     SimpleToRealIDListWithContext @ 0x180034690 (SimpleToRealIDListWithContext.c)
 *     SHLogILFromFSIL @ 0x18008B0E0 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800B4668 (--1CPinList@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800E38F8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804FF2D8 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180500EC4 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::ItemChangeNotify(
        CPinnedList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v4; // r14
  int v6; // ebx
  void *v7; // rax
  ITEMIDLIST *v8; // rax
  WCHAR *v9; // r13
  WCHAR *v10; // r15
  struct _ITEMIDLIST_ABSOLUTE *v11; // r12
  __int64 v12; // rcx
  const struct _ITEMIDLIST_RELATIVE **Pidl; // rsi
  const struct _ITEMIDLIST_RELATIVE *v14; // rcx
  const struct _ITEMIDLIST_RELATIVE *v15; // r15
  CPinnedList *v17; // rdi
  const struct _ITEMIDLIST_RELATIVE *v18; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v22; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (void *)SHLogILFromFSIL(a2);
    pv = v7;
    if ( v7 )
      v4 = (const struct _ITEMIDLIST_ABSOLUTE *)v7;
    v8 = (ITEMIDLIST *)SHLogILFromFSIL(v3);
    v24 = v8;
    if ( v8 )
      v3 = v8;
    v9 = 0LL;
    lpString1 = 0LL;
    v10 = 0LL;
    lpString2 = 0LL;
    v11 = 0LL;
    v19 = 0LL;
    v25 = 0LL;
    v22 = (CPinnedList *)((char *)this - 16);
    if ( CPinList::Load((CPinList *)&v25, (CPinnedList *)((char *)this - 16)) < 0 )
    {
      v6 = -2147024882;
    }
    else
    {
      Pidl = CPinList::FindPidl((HDSA *)&v25, v4, 0LL);
      if ( !Pidl )
      {
        v6 = -2147023728;
        goto LABEL_14;
      }
      v6 = SimpleToRealIDListWithContext(v12, 1LL, v3, &v18);
      if ( v6 >= 0 )
      {
        v6 = CacheAppIDInIDList(v18, &v18);
        if ( v6 >= 0 )
        {
          v6 = SHILClone(*Pidl, &v19);
          if ( v6 >= 0 )
          {
            ILGetHiddenStringAllocW(*Pidl, 3203334173LL, &lpString1);
            CoTaskMemFree(*Pidl);
            v14 = v18;
            *Pidl = v18;
            ILGetHiddenStringAllocW(v14, 3203334173LL, &lpString2);
            v15 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
            v9 = (WCHAR *)lpString1;
            v11 = v19;
LABEL_13:
            CoTaskMemFree(v15);
            v10 = (WCHAR *)lpString2;
LABEL_14:
            if ( v6 >= 0
              && (!v9 || !v10 || !ILIsEqual((LPCITEMIDLIST)v4, v3) || CompareStringOrdinal(v9, -1, v10, -1, 1) != 2) )
            {
              v17 = v22;
              v6 = CPinList::Save((CPinList *)&v25, v22);
              if ( v6 >= 0 )
                CPinnedList::_DoNotifyPinListChange(v17, v11, 1);
            }
            goto LABEL_19;
          }
          v11 = v19;
        }
        v15 = v18;
        goto LABEL_13;
      }
    }
LABEL_19:
    CoTaskMemFree(v10);
    CoTaskMemFree(v9);
    CoTaskMemFree(v11);
    CoTaskMemFree(pv);
    CoTaskMemFree(v24);
    CPinList::~CPinList((CPinList *)&v25);
  }
  return (unsigned int)v6;
}

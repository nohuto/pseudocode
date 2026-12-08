/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     ??1CPinList@@QEAA@XZ
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     ILIsEqual
 *     SHLogILFromFSIL
 *     SimpleToRealIDListWithContext
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::ItemChangeNotify(
        CPinnedList *this,
        const ITEMIDLIST *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // rdi
  const ITEMIDLIST *v4; // r14
  int v6; // ebx
  LPITEMIDLIST v7; // rax
  __int64 v8; // rdx
  LPITEMIDLIST v9; // rax
  WCHAR *v10; // r13
  WCHAR *v11; // r15
  struct _ITEMIDLIST_ABSOLUTE *v12; // r12
  __int64 v13; // rcx
  const struct _ITEMIDLIST_RELATIVE **Pidl; // rsi
  unsigned __int16 *v15; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v16; // r15
  CPinnedList *v18; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  struct CPinnedList *v23; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = SHLogILFromFSIL((const struct _ITEMIDLIST_RELATIVE *)a2, (__int64)a2);
    pv = v7;
    if ( v7 )
    {
      v4 = v7;
    }
    v9 = SHLogILFromFSIL(v3, v8);
    v25 = v9;
    if ( v9 )
    {
      v3 = (const struct _ITEMIDLIST_ABSOLUTE *)v9;
    }
    v10 = 0LL;
    lpString1 = 0LL;
    v11 = 0LL;
    lpString2 = 0LL;
    v12 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    v23 = (CPinnedList *)((char *)this - 16);
    if ( (int)CPinList::Load((CPinList *)&v26, (CPinnedList *)((char *)this - 16)) < 0 )
    {
      v6 = -2147024882;
    }
    else
    {
      Pidl = (const struct _ITEMIDLIST_RELATIVE **)CPinList::FindPidl((HDSA *)&v26, v4, 0LL);
      if ( !Pidl )
      {
        v6 = -2147023728;
        goto LABEL_14;
      }
      v6 = SimpleToRealIDListWithContext(v13, FEM_NAVIGATION, (const ITEMIDLIST *)v3, &v19);
      if ( v6 >= 0 )
      {
        v6 = CacheAppIDInIDList(v19, &v19);
        if ( v6 >= 0 )
        {
          v6 = SHILClone(*Pidl, &v20);
          if ( v6 >= 0 )
          {
            ILGetHiddenStringAllocW((unsigned __int16 *)*Pidl, -1091633123, (void **)&lpString1);
            CoTaskMemFree(*Pidl);
            v15 = (unsigned __int16 *)v19;
            *Pidl = v19;
            ILGetHiddenStringAllocW(v15, -1091633123, (void **)&lpString2);
            v16 = 0LL;
            PINENTRY::UpdateShellLink((PINENTRY *)Pidl);
            v10 = (WCHAR *)lpString1;
            v12 = v20;
LABEL_13:
            CoTaskMemFree(v16);
            v11 = (WCHAR *)lpString2;
LABEL_14:
            if ( v6 >= 0
              && (!v10 || !v11 || !ILIsEqual(v4, (LPCITEMIDLIST)v3) || CompareStringOrdinal(v10, -1, v11, -1, 1) != 2) )
            {
              v18 = v23;
              v6 = CPinList::Save((struct _DSA **)&v26, v23);
              if ( v6 >= 0 )
              {
                CPinnedList::_DoNotifyPinListChange(v18, v12, 1u);
              }
            }
            goto LABEL_19;
          }
          v12 = v20;
        }
        v16 = v19;
        goto LABEL_13;
      }
    }
LABEL_19:
    CoTaskMemFree(v11);
    CoTaskMemFree(v10);
    CoTaskMemFree(v12);
    CoTaskMemFree(pv);
    CoTaskMemFree(v25);
    CPinList::~CPinList((CPinList *)&v26);
  }
  return (unsigned int)v6;
}

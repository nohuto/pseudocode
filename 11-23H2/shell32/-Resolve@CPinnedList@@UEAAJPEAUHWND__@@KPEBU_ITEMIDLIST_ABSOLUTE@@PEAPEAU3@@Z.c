/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180596AE0
 * Callers:
 *     ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180173E40 (-Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18001036C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _CacheAppIDInIDList @ 0x18005805C (_CacheAppIDInIDList.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SHLogILFromFSIL @ 0x1800B2320 (SHLogILFromFSIL.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800D5988 (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x1805958BC (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180596D48 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805988FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v8; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v11; // r15
  int v12; // edi
  LPCITEMIDLIST *PidlOrAppID; // rax
  LPVOID *v14; // rsi
  int v15; // ebx
  struct IShellLinkW *v16; // rdi
  int v17; // eax
  struct _ITEMIDLIST_RELATIVE *v18; // rcx
  struct IShellLinkW *v19; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v21; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = (CPinnedList *)((char *)this - 16);
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16) )
    return 2147942405LL;
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL(a4);
  v11 = v10;
  if ( v10 )
    a4 = (ITEMIDLIST *)v10;
  v21 = 0LL;
  v12 = CPinList::Load((CPinList *)&v21, v8);
  if ( v12 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v21, a4, 0, 0LL);
    v14 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v15 = CPinList::LoadShellLink((CPinList *)&v21, (struct PINENTRY *)PidlOrAppID, &v19);
      if ( v15 >= 0 )
      {
        v16 = v19;
        v15 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v19->lpVtbl->Resolve)(v19, a2, a3);
        if ( v15 )
        {
          if ( v15 >= 0 )
            v15 = -2147023673;
        }
        else
        {
          v15 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v16->lpVtbl->QueryInterface)(
                  v16,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v19);
          if ( v15 >= 0 )
          {
            v15 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v19->lpVtbl->GetIDList)(v19) )
            {
              v17 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v16->lpVtbl->GetIDList)(
                      v16,
                      &Src);
              v15 = v17;
              if ( v17 >= 0 )
              {
                if ( v17 )
                {
                  v15 = -2147467259;
                }
                else
                {
                  v15 = CacheAppIDInIDList((const ITEMIDLIST *)Src, &Src);
                  if ( v15 >= 0 )
                  {
                    CoTaskMemFree(*v14);
                    v18 = Src;
                    *v14 = Src;
                    v15 = SHILClone(v18, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v19->lpVtbl->Release)(v19);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v16->lpVtbl->Release)(v16);
      }
      v12 = v15;
      if ( !v15 && (int)CPinList::Save((CPinList *)&v21, v8) >= 0 )
        CPinnedList::_DoNotifyPinListChange(v8, 0LL, 0);
    }
    else
    {
      v12 = -2147023728;
    }
  }
  CoTaskMemFree(v11);
  CPinList::~CPinList((HDSA *)&v21);
  return (unsigned int)v12;
}

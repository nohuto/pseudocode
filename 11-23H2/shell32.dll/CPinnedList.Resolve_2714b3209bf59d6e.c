/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callers:
 *     ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callees:
 *     ??1CPinList@@QEAA@XZ
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_xfg_dispatch_icall_nop
 *     SHLogILFromFSIL
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v8; // r14
  __int64 v9; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // r15
  int v13; // edi
  unsigned __int16 **PidlOrAppID; // rax
  LPVOID *v15; // rsi
  int v16; // ebx
  struct IShellLinkW *v17; // rdi
  int v18; // eax
  struct _ITEMIDLIST_RELATIVE *v19; // rcx
  struct IShellLinkW *v20; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v22; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = (CPinnedList *)((char *)this - 16);
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16) )
  {
    return 2147942405LL;
  }
  v11 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL(a4, v9);
  v12 = v11;
  if ( v11 )
  {
    a4 = v11;
  }
  v22 = 0LL;
  v13 = CPinList::Load((CPinList *)&v22, v8);
  if ( v13 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v22, (ITEMIDLIST *)a4, 0, 0LL);
    v15 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v16 = CPinList::LoadShellLink((CPinList *)&v22, (struct PINENTRY *)PidlOrAppID, &v20);
      if ( v16 >= 0 )
      {
        v17 = v20;
        v16 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v20->lpVtbl->Resolve)(v20, a2, a3);
        if ( v16 )
        {
          if ( v16 >= 0 )
          {
            v16 = -2147023673;
          }
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v17->lpVtbl->QueryInterface)(
                  v17,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v20);
          if ( v16 >= 0 )
          {
            v16 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v20->lpVtbl->GetIDList)(v20) )
            {
              v18 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v17->lpVtbl->GetIDList)(
                      v17,
                      &Src);
              v16 = v18;
              if ( v18 >= 0 )
              {
                if ( v18 )
                {
                  v16 = -2147467259;
                }
                else
                {
                  v16 = CacheAppIDInIDList(Src, &Src);
                  if ( v16 >= 0 )
                  {
                    CoTaskMemFree(*v15);
                    v19 = Src;
                    *v15 = Src;
                    v16 = SHILClone(v19, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v20->lpVtbl->Release)(v20);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->Release)(v17);
      }
      v13 = v16;
      if ( !v16 && (int)CPinList::Save((struct _DSA **)&v22, v8) >= 0 )
      {
        CPinnedList::_DoNotifyPinListChange(v8, 0LL, 0);
      }
    }
    else
    {
      v13 = -2147023728;
    }
  }
  CoTaskMemFree(v12);
  CPinList::~CPinList((CPinList *)&v22);
  return (unsigned int)v13;
}

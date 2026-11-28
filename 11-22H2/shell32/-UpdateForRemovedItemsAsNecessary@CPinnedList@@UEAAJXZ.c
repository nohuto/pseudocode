/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800D4B40
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ @ 0x180173910 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1800D4CB8 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     IsProcessAnExplorer @ 0x1800D4E10 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805991DC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180599964 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     McTemplateU0qd_EtwEventWriteTransfer @ 0x18059AB9C (McTemplateU0qd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rax
  int v8; // r14d
  int v9; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( (unsigned int)IsProcessAnExplorer(v5, v4)
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v7 = *(_QWORD *)this;
    v8 = 0;
    *((_DWORD *)this + 14) = 1;
    v13 = 0;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v7 + 24))(this, &v16);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v16 + 24LL))(
                 v16,
                 1LL,
                 &v14,
                 0LL) )
      {
        v9 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPVOID, LPVOID *))(*(_QWORD *)this + 48LL))(
               this,
               0LL,
               17LL,
               v14,
               &pv);
        if ( v9 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPVOID, __int64))(*((_QWORD *)this + 2) + 24LL))(
                 (char *)this + 16,
                 v14,
                 15LL) >= 0 )
            v8 = 1;
          v13 = v8;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
            McTemplateU0qd_EtwEventWriteTransfer(v12, v11, (unsigned int)v9);
        }
        else
        {
          v10 = (const struct _ITEMIDLIST_ABSOLUTE *)v14;
          if ( pv )
            v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v10, &v13);
          CoTaskMemFree(pv);
          v8 = v13;
        }
        CoTaskMemFree(v14);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    *((_DWORD *)this + 14) = 0;
    if ( v8 )
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}

/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ
 * Callees:
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsProcessAnExplorer
 *     McTemplateU0qd_EtwEventWriteTransfer
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v5; // rax
  int v6; // r14d
  int v7; // esi
  const ITEMIDLIST *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( IsProcessAnExplorer()
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v5 = *(_QWORD *)this;
    v6 = 0;
    *((_DWORD *)this + 14) = 1;
    v11 = 0;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v5 + 24))(this, &v14);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 1LL,
                 &v12,
                 0LL) )
      {
        v7 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPVOID, LPVOID *))(*(_QWORD *)this + 48LL))(
               this,
               0LL,
               17LL,
               v12,
               &pv);
        if ( v7 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPVOID, __int64))(*((_QWORD *)this + 2) + 24LL))(
                 (char *)this + 16,
                 v12,
                 15LL) >= 0 )
          {
            v6 = 1;
          }
          v11 = v6;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
          {
            McTemplateU0qd_EtwEventWriteTransfer(v10, v9, (unsigned int)v7);
          }
        }
        else
        {
          v8 = (const ITEMIDLIST *)v12;
          if ( pv )
          {
            v8 = (const ITEMIDLIST *)pv;
          }
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v8, &v11);
          CoTaskMemFree(pv);
          v6 = v11;
        }
        CoTaskMemFree(v12);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    *((_DWORD *)this + 14) = 0;
    if ( v6 )
    {
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1u);
    }
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}

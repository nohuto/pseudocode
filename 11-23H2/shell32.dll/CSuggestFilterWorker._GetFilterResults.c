/*
 * XREFs of ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilterResults(LPARAM lParam, const struct _GUID *a2)
{
  int Folder; // ebx
  unsigned int v4; // esi
  struct _tagpropertykey v6; // [rsp+20h] [rbp-50h] BYREF
  struct IShellFolder3 *v7; // [rsp+40h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-28h] BYREF
  struct _tagpropertykey v9; // [rsp+50h] [rbp-20h] BYREF

  Folder = CSuggestFilterWorker::_GetFolder((LPCITEMIDLIST *)lParam, a2, (void **)&v7);
  if ( Folder >= 0 )
  {
    v4 = 0;
    for ( Folder = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
                     *(_QWORD *)(lParam + 120),
                     &v8); (int)v4 < v8; ++v4 )
    {
      if ( Folder < 0 )
      {
        break;
      }
      Folder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**(_QWORD **)(lParam + 120) + 32LL))(
                 *(_QWORD *)(lParam + 120),
                 v4,
                 &v9);
      if ( Folder >= 0
        && !(unsigned int)operator==((__int64)&v9, lParam + 128)
        && (unsigned int)_IncludePropertyKey(&v9) )
      {
        v6 = v9;
        Folder = CSuggestFilterWorker::_GetFilters(lParam, v7, &v6);
      }
    }
    (*(void (__fastcall **)(struct IShellFolder3 *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Folder;
}

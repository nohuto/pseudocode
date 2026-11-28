/*
 * XREFs of ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9490
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1803A8020 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1803A95CC (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A989C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z @ 0x1803A9A60 (-_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilterResults(LPARAM lParam, const struct _GUID *a2)
{
  int Folder; // ebx
  unsigned int v4; // esi
  DWORD pid; // r14d
  __int64 v6; // rax
  struct _tagpropertykey v8; // [rsp+20h] [rbp-50h] BYREF
  struct IShellFolder3 *v9; // [rsp+40h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-28h] BYREF
  struct _tagpropertykey v11; // [rsp+50h] [rbp-20h] BYREF

  Folder = CSuggestFilterWorker::_GetFolder((CSuggestFilterWorker *)lParam, a2, (void **)&v9);
  if ( Folder >= 0 )
  {
    v4 = 0;
    for ( Folder = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
                     *(_QWORD *)(lParam + 120),
                     &v10); (int)v4 < v10; ++v4 )
    {
      if ( Folder < 0 )
        break;
      Folder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**(_QWORD **)(lParam + 120) + 32LL))(
                 *(_QWORD *)(lParam + 120),
                 v4,
                 &v11);
      if ( Folder >= 0 )
      {
        pid = v11.pid;
        if ( v11.pid != *(_DWORD *)(lParam + 144) )
          goto LABEL_16;
        v6 = *(_QWORD *)&v11.fmtid.Data1 - *(_QWORD *)(lParam + 128);
        if ( *(_QWORD *)&v11.fmtid.Data1 == *(_QWORD *)(lParam + 128) )
          v6 = *(_QWORD *)v11.fmtid.Data4 - *(_QWORD *)(lParam + 136);
        if ( v6 )
        {
LABEL_16:
          if ( (unsigned int)_IncludePropertyKey(&v11) )
          {
            v8.pid = pid;
            v8.fmtid = v11.fmtid;
            Folder = CSuggestFilterWorker::_GetFilters(lParam, v9, &v8);
          }
        }
      }
    }
    (*(void (__fastcall **)(struct IShellFolder3 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Folder;
}

/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18000D538
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18000D8B4 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     FilterOnAttributes @ 0x18000D874 (FilterOnAttributes.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@@PEAH@Z @ 0x1801B12A2 (-AppendPtr@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  int appended; // ebx
  unsigned int v9; // esi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  struct IBindCtx *v11; // r8
  unsigned int v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-10h] BYREF

  appended = (*(__int64 (__fastcall **)(struct IItemStore *, struct IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
               a3,
               a2,
               0LL,
               3LL,
               1,
               &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
               &v15);
  if ( appended >= 0 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
    if ( appended >= 0 )
    {
      v9 = 0;
      while ( (int)v9 < v16 && (!*((_DWORD *)this + 26) || !*a4) )
      {
        if ( *((_DWORD *)this + 16) )
        {
          appended = -2147467259;
          if ( *((_DWORD *)this + 11) == 2 )
            appended = -2147483638;
          break;
        }
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v9, v17);
        if ( appended >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                       a3,
                       v17,
                       &v14);
          if ( appended >= 0 )
          {
            v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
            v13 = 0;
            _GetAttributesFromFolderAndIDList(a2, v10, v11, 0x20480000u, &v13);
            if ( (unsigned int)FilterOnAttributes(v13, *((unsigned int *)this + 24), 1LL) )
            {
              *a4 = 1;
              if ( !*((_DWORD *)this + 26) )
              {
                appended = CDPA_Base<IChildId,CTContainer_PolicyUnOwned<IChildId>>::AppendPtr((char *)this + 136, v14);
                if ( appended >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        ++v9;
        if ( appended < 0 )
          break;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)appended;
}

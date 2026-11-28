/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x180107CA0
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800E2AB0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x180107080 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@@PEAH@Z @ 0x180222280 (-AppendPtr@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyUnOwned@UIChildId@@@@@@QEAAJPEAUIChildId@.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int appended; // ebx
  __int64 v7; // rdx
  struct IChildId *v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  appended = 0;
  *a3 = 0;
  do
  {
    if ( *((_DWORD *)this + 26) && *a3
      || ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a2->lpVtbl->Next)(
           a2,
           1LL,
           &pv,
           v11) )
    {
      break;
    }
    if ( *((_DWORD *)this + 16) )
    {
      appended = -2147467259;
      if ( *((_DWORD *)this + 11) == 2 )
        appended = -2147483638;
    }
    else
    {
      appended = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v7, &v9);
      if ( appended >= 0 )
      {
        *a3 = 1;
        if ( !*((_DWORD *)this + 26) )
        {
          appended = CDPA_Base<IChildId,CTContainer_PolicyUnOwned<IChildId>>::AppendPtr((char *)this + 136, v9);
          if ( appended >= 0 )
            (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 8LL))(v9);
        }
        (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    CoTaskMemFree(pv);
  }
  while ( appended >= 0 );
  return (unsigned int)appended;
}

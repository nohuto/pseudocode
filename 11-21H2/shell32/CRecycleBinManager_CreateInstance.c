/*
 * XREFs of CRecycleBinManager_CreateInstance @ 0x18009A820
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18009A994 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18009AB80 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18009BE14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  DWORD v4; // ecx
  unsigned int Interface; // ebx
  HDPA *v8; // rax
  HDPA *v9; // rdi
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = g_tlsRecycleBin;
  if ( g_tlsRecycleBin == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsRecycleBin, L"RecycleBin");
    v4 = g_tlsRecycleBin;
  }
  Interface = CachedSTAObject_QueryInterface(v4, (int *)&ppv, a2, a3);
  if ( Interface == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v8 = (HDPA *)operator new(0x48uLL);
      v9 = v8;
      if ( v8 )
      {
        *((_DWORD *)v8 + 15) = 0;
        *v8 = (HDPA)&CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        *((_DWORD *)v8 + 4) = Interface;
        v8[1] = (HDPA)&CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        v8[8] = 0LL;
        v8[5] = 0LL;
        v8[6] = 0LL;
        *((_DWORD *)v8 + 14) = 0;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v8 + 8, Interface) )
        {
          if ( (_DWORD)ppv && QISearch(v9, &stru_180618870, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          Interface = QISearch(v9, &stru_180618870, a2, a3);
        }
        else
        {
          Interface = -2147024882;
        }
        CRecycleBinManager::Release((CRecycleBinManager *)v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return Interface;
}

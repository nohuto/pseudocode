/*
 * XREFs of ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EADD4
 * Callers:
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EAEE8 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Create_IEnumUICommandFromDefArray @ 0x1802EB810 (Create_IEnumUICommandFromDefArray.c)
 *     ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AF4B0 (-GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EAEE8 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EAFA8 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CreateEnumExplorerCommandFromDefArray(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **ppv)
{
  __int64 v8; // r14
  int IEnumUICommandWithArray; // ebx
  struct IUnknown **v10; // rsi
  __int64 v11; // rdi
  int ExplorerCommandFromDef; // eax
  struct IUnknown **v13; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  const struct UICOMMAND_DEF *v16; // [rsp+48h] [rbp-50h]

  hMem = 0LL;
  v16 = a2;
  *ppv = 0LL;
  v8 = a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    IEnumUICommandWithArray = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * a3, &hMem);
    if ( IEnumUICommandWithArray >= 0 )
    {
      v10 = (struct IUnknown **)hMem;
      v11 = 0LL;
      while ( (unsigned int)v11 < a3 )
      {
        ExplorerCommandFromDef = CreateExplorerCommandFromDef(
                                   a1,
                                   (const struct UICOMMAND_DEF *)((char *)v16 + 96 * v11),
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   (void **)&v10[v11]);
        v11 = (unsigned int)(v11 + 1);
        IEnumUICommandWithArray = ExplorerCommandFromDef;
        if ( ExplorerCommandFromDef < 0 )
          goto LABEL_8;
      }
      IEnumUICommandWithArray = Create_IEnumUICommandWithArray(a1, 0LL, 0, v10, a3, a4, ppv);
LABEL_8:
      if ( a3 )
      {
        v13 = v10;
        do
        {
          if ( *v13 )
            ((void (__fastcall *)(struct IUnknown *))(*v13)->lpVtbl->Release)(*v13);
          ++v13;
          --v8;
        }
        while ( v8 );
      }
      LocalFree(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)IEnumUICommandWithArray;
}

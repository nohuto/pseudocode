/*
 * XREFs of BindCtx_RegisterUIWindow_0 @ 0x1801656A2
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180279FEC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18053CBF4 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800BAD40 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x180165640 (BindCtx_RegisterObjectParam_2.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow_0(__int64 a1, __int64 a2, LPBC *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  CDummyUnknown *v8; // rbx
  unsigned int v9; // edi

  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_QWORD *)v5 + 4) = a2;
    *((_DWORD *)v5 + 14) = 0;
    *(GUID *)(v5 + 40) = GUID_NULL;
    v9 = BindCtx_RegisterObjectParam_2(v7, v6, (__int64)v5, a3);
    CDummyUnknown::Release(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}

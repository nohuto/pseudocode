/*
 * XREFs of ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x18004B148
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x180049E6C (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 * Callees:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x18004B240 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 *     ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@_K@Z @ 0x18004B268 (-_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::s_CreateInstance(
        const char *a1,
        const unsigned __int16 *a2,
        HBITMAP a3,
        unsigned __int64 a4,
        const struct _GUID *a5,
        void **ppv)
{
  _QWORD *v10; // rax
  void *v11; // rbx
  HRESULT v12; // edi

  v10 = operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    v10[1] = 0LL;
    *v10 = &CNewItemSubCommand::`vftable'{for `CObjectWithSite'};
    v10[2] = &CNewItemSubCommand::`vftable'{for `IExplorerCommand2'};
    v10[3] = &CNewItemSubCommand::`vftable'{for `IExplorerCommandWithTelemetryName'};
    *((_DWORD *)v10 + 8) = 1;
    v10[78] = 0LL;
    v12 = CNewItemSubCommand::_Initialize((CNewItemSubCommand *)v10, a1, a2, a3, a4);
    if ( v12 >= 0 )
      v12 = QISearch(
              v11,
              &`CNewItemSubCommand::QueryInterface'::`2'::qit,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              ppv);
    CNewItemSubCommand::Release((CNewItemSubCommand *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}

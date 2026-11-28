/*
 * XREFs of ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EDDD8
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804F3D04 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     WPP_SF_q @ 0x18045B4F4 (WPP_SF_q.c)
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804EF590 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1804EFBD0 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804EFC14 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::CreateInstance(__int64 a1, int a2, __int64 a3, void **a4)
{
  CSafeElementProxy **v7; // rax
  CSafeElementProxy **v8; // rbx
  CSafeElementProxy *v9; // rcx
  int Interface; // edi

  *a4 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a1);
  v7 = (CSafeElementProxy **)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( !v7 )
  {
    Interface = -2147024882;
LABEL_13:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        Interface);
    return (unsigned int)Interface;
  }
  *((_DWORD *)v7 + 4) = 1;
  *v7 = (CSafeElementProxy *)&CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
  v7[1] = (CSafeElementProxy *)&CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
  v7[3] = 0LL;
  v7[4] = 0LL;
  v9 = v7[4];
  if ( v9 != (CSafeElementProxy *)a1 )
  {
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v9 = v7[4];
    }
    v7[4] = (CSafeElementProxy *)a1;
    if ( v9 )
      CSafeElementProxy::Release(v9);
  }
  *((_DWORD *)v8 + 10) = a2;
  Interface = CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
                (LPUNKNOWN)v8,
                &GUID_3e8faab7_a0db_4571_9e85_770a1fd01038,
                a4);
  CFreeThreadedConflictDialogProxyWrapper::Release((CFreeThreadedConflictDialogProxyWrapper *)v8);
  if ( Interface < 0 )
    goto LABEL_13;
  return (unsigned int)Interface;
}

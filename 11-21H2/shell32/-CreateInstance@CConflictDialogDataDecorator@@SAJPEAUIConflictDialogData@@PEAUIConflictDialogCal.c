/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EDCBC
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804F3D04 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ??0CConflictDialogDataDecorator@@IEAA@XZ @ 0x1804ECB5C (--0CConflictDialogDataDecorator@@IEAA@XZ.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1804EFB90 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 *     ?_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@@Z @ 0x1804F30C8 (-_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCall.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::CreateInstance(
        struct IConflictDialogData *a1,
        struct IConflictDialogCallback *a2,
        const struct CMappingData *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CConflictDialogDataDecorator *v8; // rax
  CConflictDialogDataDecorator *v9; // rax
  CConflictDialogDataDecorator *v10; // rdi
  HRESULT v11; // ebx

  *ppv = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  v8 = (CConflictDialogDataDecorator *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 || (v9 = CConflictDialogDataDecorator::CConflictDialogDataDecorator(v8), (v10 = v9) == 0LL) )
  {
    v11 = -2147024882;
LABEL_11:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        v11);
    return (unsigned int)v11;
  }
  v11 = CConflictDialogDataDecorator::_Initialize(v9, a1, a2, a3);
  if ( v11 >= 0 )
    v11 = QISearch(
            v10,
            &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab,
            &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
            ppv);
  CConflictDialogDataDecorator::Release(v10);
  if ( v11 < 0 )
    goto LABEL_11;
  return (unsigned int)v11;
}

/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z
 * Callees:
 *     ??0CConflictDialogDataDecorator@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CConflictDialogDataDecorator@@AEAAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@@Z
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CConflictDialogDataDecorator::CreateInstance(
        struct IUnknown *a1,
        struct IConflictDialogCallback *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CConflictDialogDataDecorator *v8; // rax
  struct IUnknown **v9; // rax
  struct IUnknown **v10; // rdi
  int v11; // ebx

  *ppv = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
  }
  v8 = (CConflictDialogDataDecorator *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8
    || (v9 = (struct IUnknown **)CConflictDialogDataDecorator::CConflictDialogDataDecorator(v8), (v10 = v9) == 0LL) )
  {
    v11 = -2147024882;
LABEL_11:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
        v11);
    }
    return (unsigned int)v11;
  }
  v11 = CConflictDialogDataDecorator::_Initialize(v9, a1, a2, a3);
  if ( v11 >= 0 )
  {
    v11 = QISearch(
            v10,
            &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab,
            &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
            ppv);
  }
  CConflictDialogDataDecorator::Release((CConflictDialogDataDecorator *)v10);
  if ( v11 < 0 )
  {
    goto LABEL_11;
  }
  return (unsigned int)v11;
}

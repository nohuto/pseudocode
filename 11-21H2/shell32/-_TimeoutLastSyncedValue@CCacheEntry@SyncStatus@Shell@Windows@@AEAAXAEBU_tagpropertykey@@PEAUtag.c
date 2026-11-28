/*
 * XREFs of ?_TimeoutLastSyncedValue@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x180047484
 * Callers:
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x1800473F0 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805EF910 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::_TimeoutLastSyncedValue(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        enum PSC_STATE *a4)
{
  __int64 v8; // rax

  if ( a2->pid == 30 )
  {
    v8 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_Sync_LastSyncedMessage;
    if ( *(_QWORD *)&a2->fmtid.Data1 == (_QWORD)PKEY_Sync_LastSyncedMessage )
      v8 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)&PKEY_Sync_LastSyncedMessage + 1);
    if ( !v8 )
    {
      if ( *((_QWORD *)this + 12) )
      {
        if ( GetTickCount64() - *((_QWORD *)this + 12) > 0x2710 )
        {
          PropVariantClear(a3);
          (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *, __int64))(**((_QWORD **)this + 2) + 88LL))(
            *((_QWORD *)this + 2),
            a2,
            a3,
            2LL);
          if ( a4 )
            *a4 = PSC_DIRTY;
        }
      }
      else
      {
        *((_QWORD *)this + 12) = GetTickCount64();
      }
    }
  }
}

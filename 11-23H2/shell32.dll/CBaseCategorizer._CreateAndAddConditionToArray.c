/*
 * XREFs of ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z
 * Callers:
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseCategorizer::_CreateAndAddConditionToArray(
        __int64 a1,
        const struct tagPROPVARIANT *a2,
        HDPA *a3)
{
  int appended; // edi
  void *v5; // rbx
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  appended = SHCreateLeafCondition(
               (const struct _tagpropertykey *)(a1 + 24),
               1u,
               a2,
               &pszStart,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v7);
  if ( appended >= 0 )
  {
    v5 = v7;
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a3, v7);
    if ( appended >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)appended;
}

/*
 * XREFs of ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_AddConditionToDPA(__int64 a1, HDPA *a2, __int64 a3)
{
  int appended; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  appended = 0;
  if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)a3 + 88LL))(a3, &v6) >= 0 )
  {
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, v6);
    if ( appended < 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)appended;
}

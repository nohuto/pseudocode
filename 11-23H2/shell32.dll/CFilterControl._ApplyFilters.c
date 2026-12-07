/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AEAAJXZ
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  struct IFilterCondition *v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  v3 = 0;
  if ( !*((_DWORD *)this + 38) )
  {
    CFilterControl::_GetFilterForCheckedItems(this, &v6);
    v5 = 0LL;
    if ( v6 )
    {
      v3 = (**(__int64 (__fastcall ***)(struct IFilterCondition *, GUID *, __int64 *))v6)(
             v6,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v5);
      if ( v3 < 0 )
      {
LABEL_6:
        SafeRelease<IFilterCondition>(&v5);
        SafeRelease<IFilterCondition>((__int64 *)&v6);
        return (unsigned int)v3;
      }
      v1 = v5;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           *((unsigned int *)this + 11),
           (char *)this + 112,
           v1);
    goto LABEL_6;
  }
  return (unsigned int)v3;
}

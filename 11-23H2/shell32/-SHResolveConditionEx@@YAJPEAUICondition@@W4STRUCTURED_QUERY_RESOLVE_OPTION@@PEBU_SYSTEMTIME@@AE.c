/*
 * XREFs of ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x180256608
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x18025712C (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DBF5C (-SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@PEAPEAU1@@Z @ 0x1805683F0 (-SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SY.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHResolveConditionEx(
        struct ICondition *a1,
        unsigned int a2,
        const struct _SYSTEMTIME *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, struct ICondition *, _QWORD, const struct _SYSTEMTIME *, GUID *, void **))(*(_QWORD *)ppv + 120LL))(
           ppv,
           a1,
           a2,
           a3,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}

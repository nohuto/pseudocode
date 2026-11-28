/*
 * XREFs of ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KQEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18011BB20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011B29C (-Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateChangeNotification::WnfCallBack(
        WNF_STATE_NAME a1,
        void *a2,
        __int64 a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != __PAIR64__(
               *(_DWORD *)(((unsigned __int64)a4 & -(__int64)(a4 != 0LL)) + 0x14),
               *(_DWORD *)(((unsigned __int64)a4 & -(__int64)(a4 != 0LL)) + 0x10))
    && (_DWORD)a2
    || a3
    || a6 )
  {
    wil::details::in1diag3::Log_NtStatus(retaddr, a2, a3, (const char *)a4);
    return 3221225534LL;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))((unsigned __int64)a4 & -(__int64)(a4 != 0LL)))(*(_QWORD *)(((unsigned __int64)a4 & -(__int64)(a4 != 0LL))
                                                                                              + 8));
    return 0LL;
  }
}

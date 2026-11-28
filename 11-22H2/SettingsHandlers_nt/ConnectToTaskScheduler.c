/*
 * XREFs of ConnectToTaskScheduler @ 0x18020B3B4
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18020A880 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x18000DA2F (CoCreateInstance_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020A168 (--1-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ConnectToTaskScheduler(LPVOID *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rax
  LPVOID v6; // rcx
  VARIANTARG pvarg; // [rsp+38h] [rbp-49h] BYREF
  VARIANTARG v9; // [rsp+58h] [rbp-29h] BYREF
  VARIANTARG v10; // [rsp+78h] [rbp-9h] BYREF
  VARIANTARG v11; // [rsp+98h] [rbp+17h] BYREF
  VARIANTARG v12; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  LPVOID ppv; // [rsp+E8h] [rbp+67h] BYREF

  *a1 = 0LL;
  pvarg.vt = 0;
  ppv = 0LL;
  v2 = CoCreateInstance_0(
         &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0LL,
         1u,
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 31LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_10;
  }
  v9 = pvarg;
  v5 = *(_QWORD *)ppv;
  v10 = pvarg;
  v11 = pvarg;
  v12 = pvarg;
  v2 = (*(__int64 (__fastcall **)(LPVOID, VARIANTARG *, VARIANTARG *, VARIANTARG *, VARIANTARG *))(v5 + 80))(
         ppv,
         &v12,
         &v11,
         &v10,
         &v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 32LL;
    goto LABEL_5;
  }
  v6 = ppv;
  if ( ppv )
  {
    *a1 = ppv;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    *a1 = 0LL;
  }
  v3 = 0;
LABEL_10:
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::~com_ptr_t<ICreateObject,wil::err_returncode_policy>((__int64 *)&ppv);
  VariantClear(&pvarg);
  return v3;
}

/*
 * XREFs of ?NotifySubmixClient@CAppSubmixClient@@QEAAX_KW4ProcessSubmix_NotificationType@@0@Z
 * Callers:
 *     _lambda_6fe19076b9dd5c6b4b8fade9f0666d83_::operator()_std::unique_ptr_CAppSubmixClient_std::default_delete_CAppSubmixClient____const__
 *     _lambda_add441dcc931254eca764ef139a136d7_::operator()_std::unique_ptr_CAppSubmixClient_std::default_delete_CAppSubmixClient____const__
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppSubmixClient::NotifySubmixClient(__int64 *a1, __int64 a2, int a3, __int64 a4)
{
  DWORD CurrentProcessId; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax
  int MediaEvent; // eax
  int v12[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+38h] [rbp-50h]
  int v16; // [rsp+40h] [rbp-48h]
  int v17; // [rsp+44h] [rbp-44h]
  __int64 v18; // [rsp+48h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  v17 = 0;
  v12[0] = 56;
  v12[1] = 0x40000;
  CurrentProcessId = GetCurrentProcessId();
  v9 = *a1;
  v13 = CurrentProcessId;
  v19 = a1[2];
  v15 = a2;
  v16 = a3;
  v18 = a4;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
  MediaEvent = GenerateMediaEvent((__int64)v12, v10);
  if ( MediaEvent < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      797LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
      (const char *)(unsigned int)MediaEvent);
  }
}

/*
 * XREFs of wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::operator() @ 0x180121A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SHGetUserSid @ 0x1801F1770 (SHGetUserSid.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::operator()(
        __int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx
  __int64 v2; // rcx
  WCHAR *v3; // rcx
  unsigned int v4; // r8d
  ULONG BufferSize; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-CCh] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR StringSid[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pSid[1024]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = *(SystemSettings::DataModel::CSettingBase **)(a1 + 16);
  BufferSize = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp, pSid, &BufferSize)
    && ChangeStamp
    && IsValidSid(pSid) )
  {
    StringSid[0] = 0LL;
    StringSid[1] = (LPCWSTR)-1LL;
    StringSid[2] = (LPCWSTR)-1LL;
    if ( (int)SHGetUserSid(v2, StringSid) >= 0 )
    {
      v3 = (WCHAR *)StringSid[0];
      if ( !StringSid[0] || !*StringSid[0] )
        goto LABEL_14;
      Sid = 0LL;
      if ( ConvertStringSidToSidW(StringSid[0], &Sid) )
      {
        if ( EqualSid(Sid, pSid) )
        {
          (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v1 + 168LL))(v1, 0LL);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value", v4);
        }
      }
      else
      {
        GetLastError();
      }
      if ( Sid )
        LocalFree(Sid);
    }
    v3 = (WCHAR *)StringSid[0];
LABEL_14:
    if ( v3 )
      CoTaskMemFree(v3);
  }
}

/*
 * XREFs of ?GetEnterpriseChromePreference@CApplicationViewBase@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationViewBase::GetEnterpriseChromePreference(CApplicationViewBase *this, int *a2)
{
  int ShouldShowEnterpriseIndicator; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = *((_QWORD *)this + 8) != 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
    return 0LL;
  }
  ShouldShowEnterpriseIndicator = (*(__int64 (__fastcall **)(CApplicationViewBase *, __int64 *))(*(_QWORD *)this + 504LL))(
                                    this,
                                    &v7);
  if ( ShouldShowEnterpriseIndicator < 0 )
  {
    v4 = 207LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)ShouldShowEnterpriseIndicator);
    return (unsigned int)ShouldShowEnterpriseIndicator;
  }
  ShouldShowEnterpriseIndicator = EdpShouldShowEnterpriseIndicator(v7, (__int64)a2);
  result = 2147943568LL;
  if ( ShouldShowEnterpriseIndicator != -2147023728 )
  {
    if ( ShouldShowEnterpriseIndicator < 0 )
    {
      v4 = 215LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return result;
}

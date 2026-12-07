/*
 * XREFs of ?ShutdownWorkQueue@CAPOProcessingHostObject@@AEAAJXZ
 * Callers:
 *     ??1CAPOProcessingHostObject@@UEAA@XZ
 *     ?StopSendingNotifications@CAPOProcessingHostObject@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CAPOProcessingHostObject::ShutdownWorkQueue(CAPOProcessingHostObject *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  std::_Ref_count_base *v6; // rcx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  *v3 = v4;
  v6 = (std::_Ref_count_base *)v3[1];
  v3[1] = v5;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  if ( !TrySubmitThreadpoolCallback(lambda_c342fc516001507c28ba370cc30be3fa_::_lambda_invoker_cdecl_, v3, 0LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2B,
             (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghostobject.cpp",
             v7);
  }
  else
  {
    return 0LL;
  }
}

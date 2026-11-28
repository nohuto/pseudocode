/*
 * XREFs of wistd::__function::__func__lambda_089dd9d50de037527adcc6a22fc5549e__long___cdecl(fc::vector_nothrow_fc::change_sequence__const_&_unsigned___int64)_::operator() @ 0x1800E38C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_089dd9d50de037527adcc6a22fc5549e__long___cdecl_fc::vector_nothrow_fc::change_sequence__const___unsigned___int64__::operator()(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))RtlTestAndPublishWnfStateData)(
         WNF_FT_CHANGE_TRACKING,
         0LL,
         *a2,
         8LL * a2[2],
         0LL,
         *a3);
  if ( v4 < 0 )
    return (unsigned int)wil::details::in1diag3::Return_NtStatus(
                           retaddr,
                           (void *)0x60,
                           (unsigned int)"mincore\\featuretuning\\inc\\fc_util.h",
                           (const char *)(unsigned int)v4,
                           v6);
  return v3;
}

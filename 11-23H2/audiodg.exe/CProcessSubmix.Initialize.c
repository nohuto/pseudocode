/*
 * XREFs of ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIAudioGraphCallback@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubMixDescriptorFromProcessSubmixDescriptor@@YAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@W4PIPE_TYPE@@PEAUSUBMIX_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CProcessSubmix::Initialize(CProcessSubmix *this, struct PROCESS_SUBMIX_DESCRIPTOR *a2)
{
  enum PIPE_TYPE v4; // edx
  int v5; // ebx
  __int64 v7; // rdx
  _BYTE v8[176]; // [rsp+20h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  memset_0(v8, 0, sizeof(v8));
  v5 = SubMixDescriptorFromProcessSubmixDescriptor(a2, v4, (struct SUBMIX_DESCRIPTOR *)v8);
  if ( v5 < 0 )
  {
    v7 = 57LL;
  }
  else
  {
    v5 = CSubmixImpl::Initialize((CProcessSubmix *)((char *)this + 16), (struct SUBMIX_DESCRIPTOR *)v8, 0LL);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    v7 = 60LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processsubmix.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}

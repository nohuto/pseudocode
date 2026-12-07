/*
 * XREFs of ?RegisterResources@CStreamInstance@@UEAAJPEAUIAudioStreamingResourceRegistration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStreamInstance::RegisterResources(
        CStreamInstance *this,
        struct IAudioStreamingResourceRegistration *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 21) )
  {
    return 0LL;
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 15) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 0LL;
  }
  v2 = (*(__int64 (__fastcall **)(struct IAudioStreamingResourceRegistration *))(*(_QWORD *)a2 + 24LL))(a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    284LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

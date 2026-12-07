/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f033015d1266eb5b3cb7a7ade2ee99f9__void_IAudioStreamInfo___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAppropriateStreamGroupAndSaDeviceForStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEBGPEAUIAudioStreamInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall std::_Func_impl_no_alloc__lambda_f033015d1266eb5b3cb7a7ade2ee99f9__void_IAudioStreamInfo___::_Do_call(
        __int64 a1,
        struct IAudioStreamInfo **a2)
{
  __int64 v2; // rsi
  struct IAudioStreamInfo *v4; // rbx
  unsigned __int16 *v5; // rax
  int AppropriateStreamGroupAndSaDeviceForStream; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *a2;
  v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24));
  AppropriateStreamGroupAndSaDeviceForStream = CAudioResourceManager::FindAppropriateStreamGroupAndSaDeviceForStream(
                                                 (CAudioResourceManager *)(v2 + 8),
                                                 *(struct EndpointCharacteristicsDescriptor **)(a1 + 16),
                                                 v5,
                                                 v4);
  if ( AppropriateStreamGroupAndSaDeviceForStream < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3405LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)AppropriateStreamGroupAndSaDeviceForStream);
  }
}

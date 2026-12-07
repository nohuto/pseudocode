/*
 * XREFs of ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 * Callers:
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??$Make@VCDeviceGraphObjectCacheManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDeviceGraphObjectCacheManager@@@12@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDeviceGraphObjectCacheManager(struct IDeviceGraphObjectCacheManager **a1)
{
  int v2; // ebx
  CDeviceGraphObjectCacheManager **v4; // rax
  __int64 v5; // rcx
  CDeviceGraphObjectCacheManager *v6; // rcx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDeviceGraphObjectCacheManager *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( dword_1400D0960 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400D0960);
    if ( dword_1400D0960 == -1 )
    {
      v4 = Microsoft::WRL::Details::Make<CDeviceGraphObjectCacheManager,>(&v9);
      v5 = (__int64)*v4;
      *v4 = 0LL;
      qword_1400D0958 = v5;
      v6 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(CDeviceGraphObjectCacheManager *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      atexit(GetDeviceGraphObjectCacheManager_::_2_::_dynamic_atexit_destructor_for__pCDGOCM__);
      Init_thread_footer(&dword_1400D0960);
    }
  }
  if ( qword_1400D0958 )
  {
    v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IDeviceGraphObjectCacheManager **))qword_1400D0958)(
           qword_1400D0958,
           &GUID_97ecdc10_b3b5_4dff_8dcc_abd71ac23c33,
           a1);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v7 = 667LL;
  }
  else
  {
    v2 = -2147024882;
    v7 = 665LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}

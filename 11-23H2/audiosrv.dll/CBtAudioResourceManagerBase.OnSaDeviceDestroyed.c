/*
 * XREFs of ?OnSaDeviceDestroyed@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEAUSaDeviceParams@@@Z
 * Callers:
 *     ?OnSaDeviceDestroyed@CBtLeAudioResourceManager@@UEAAXW4AUDIO_DIRECTION@@PEAUSaDeviceParams@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CBtAudioResourceManagerBase::OnSaDeviceDestroyed(__int64 a1, int a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  int *v7; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 == 1 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
    v6 = a1;
    *(_QWORD *)v5 = &off_180170578;
    v7 = v5;
    v4 = CSerialWorkQueue::QueueWorkItem(v3, (__int64)v5);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        615LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v4);
    }
  }
}

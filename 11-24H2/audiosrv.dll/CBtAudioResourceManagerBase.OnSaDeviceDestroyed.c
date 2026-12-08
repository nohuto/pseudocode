/*
 * XREFs of ?OnSaDeviceDestroyed@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEBUSaDeviceParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DecrementBidirectionalSaDeviceCount@CBtAudioResourceManagerBase@@IEAAXXZ
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?IsBidirectionalSaDevice@CBtAudioResourceManagerBase@@IEAA_NW4AUDIO_DIRECTION@@PEBUSaDeviceParams@@@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?UpdateCurrentGameOperatingMode@CBtAudioResourceManagerBase@@IEAAXPEA_N@Z
 */

void __fastcall CBtAudioResourceManagerBase::OnSaDeviceDestroyed(__int64 a1, int a2, __int64 a3)
{
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  int v7; // eax
  struct CSerialWorkQueue *v8; // rax
  int v9; // eax
  __int64 (__fastcall **v10)(); // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h]
  __int64 (__fastcall ***v12)(); // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  bool v14; // [rsp+78h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    *(_DWORD *)(a1 + 488) = 0;
    SerialWorkQueue = GetSerialWorkQueue();
    v11 = a1;
    v10 = off_180174E58;
    v12 = &v10;
    v7 = CSerialWorkQueue::QueueWorkItem((__int64)SerialWorkQueue, (__int64 *)&v10);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        660LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 484) = 0;
  }
  v14 = 0;
  CBtAudioResourceManagerBase::UpdateCurrentGameOperatingMode((_RTL_CRITICAL_SECTION *)a1, &v14);
  if ( v14 )
  {
    v8 = GetSerialWorkQueue();
    v11 = a1;
    v10 = off_180174DC8;
    v12 = &v10;
    v9 = CSerialWorkQueue::QueueWorkItem((__int64)v8, (__int64 *)&v10);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        675LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  if ( CBtAudioResourceManagerBase::IsBidirectionalSaDevice((RTL_SRWLOCK *)a1, a2, a3) )
  {
    CBtAudioResourceManagerBase::DecrementBidirectionalSaDeviceCount((RTL_SRWLOCK *)a1);
  }
}

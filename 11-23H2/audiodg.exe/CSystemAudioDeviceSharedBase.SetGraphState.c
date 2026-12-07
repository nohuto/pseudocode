/*
 * XREFs of ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 * Callers:
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?OnLeftSubmixDisconnected@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnLeftSubmixStarted@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnLeftSubmixStopped@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceSharedBase::SetGraphState(unsigned __int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // edi
  __int64 (*v6)(void); // rax
  int v7; // eax
  __int64 v9; // rdx
  GUID v10; // [rsp+30h] [rbp-38h]
  GUID ActivityId; // [rsp+40h] [rbp-28h] BYREF

  v10 = *(GUID *)(a1 + 248);
  ActivityId = v10;
  EtwEventActivityIdControl(4u, &ActivityId);
  v5 = -2147418113;
  switch ( a2 )
  {
    case 0:
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 112LL))(*(_QWORD *)(a1 + 328));
      goto LABEL_5;
    case 1:
      v6 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 328) + 120LL);
LABEL_4:
      v7 = v6();
      goto LABEL_5;
    case 2:
      v6 = *(__int64 (**)(void))(**(_QWORD **)(a1 + 328) + 128LL);
      goto LABEL_4;
  }
  if ( a2 != 3 )
  {
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 328) + 104LL))(
         *(_QWORD *)(a1 + 328),
         (a1 + 296) & ((unsigned __int128)-(__int128)a1 >> 64));
LABEL_5:
  v5 = v7;
LABEL_6:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0 )
  {
    v9 = ((v5 >> 31) & 0xFFFFFFFE) + 4;
    if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 25) >= (int)v9 )
    {
      WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v4, *(_DWORD *)(a1 + 336), a2, v5, v10);
    }
  }
  if ( v5 < 0 )
  {
    a2 = *(_DWORD *)(a1 + 336);
  }
  *(_DWORD *)(a1 + 336) = a2;
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v5;
}

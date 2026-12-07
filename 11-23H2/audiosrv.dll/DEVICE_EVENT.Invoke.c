/*
 * XREFs of ?Invoke@DEVICE_EVENT@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DEVICE_EVENT::Invoke(DEVICE_EVENT *this)
{
  int v1; // eax
  int v2; // eax
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 2);
  switch ( v1 )
  {
    case 0:
      v2 = (*(__int64 (__fastcall **)(struct IAudioService *, _QWORD))(*(_QWORD *)g_AudioService + 48LL))(
             g_AudioService,
             *((_QWORD *)this + 2));
      if ( v2 >= 0 )
      {
        return;
      }
      v3 = 390LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v3,
        (__int64)"avcore\\audiocore\\server\\lib\\servicehelperutil\\audioservice.cpp",
        (const char *)(unsigned int)v2);
      return;
    case 1:
      v2 = (*(__int64 (__fastcall **)(struct IAudioService *, _QWORD))(*(_QWORD *)g_AudioService + 56LL))(
             g_AudioService,
             *((_QWORD *)this + 2));
      if ( v2 < 0 )
      {
        v3 = 394LL;
        goto LABEL_14;
      }
      break;
    case 2:
      v2 = (*(__int64 (__fastcall **)(struct IAudioService *, _QWORD))(*(_QWORD *)g_AudioService + 64LL))(
             g_AudioService,
             *((_QWORD *)this + 2));
      if ( v2 < 0 )
      {
        v3 = 398LL;
        goto LABEL_14;
      }
      break;
    case 3:
      v2 = (*(__int64 (__fastcall **)(struct IAudioService *, DEVICE_EVENT *))(*(_QWORD *)g_AudioService + 72LL))(
             g_AudioService,
             this);
      if ( v2 < 0 )
      {
        v3 = 402LL;
        goto LABEL_14;
      }
      break;
  }
}

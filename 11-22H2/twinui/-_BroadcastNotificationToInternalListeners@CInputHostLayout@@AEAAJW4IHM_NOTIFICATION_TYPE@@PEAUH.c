/*
 * XREFs of ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x18010EEB4
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18010F098 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022F18 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputHostLayout::_BroadcastNotificationToInternalListeners(
        RTL_SRWLOCK *a1,
        int a2,
        __int64 a3,
        const RECT *a4,
        unsigned int a5,
        RECT *lprcSrc,
        RECT *a7)
{
  int CallbackArray; // ebx
  unsigned int i; // edi
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v15; // [rsp+40h] [rbp-31h] BYREF
  __int64 v16; // [rsp+48h] [rbp-29h] BYREF
  struct IObjectArray *v17; // [rsp+50h] [rbp-21h] BYREF
  tagRECT v18; // [rsp+58h] [rbp-19h] BYREF
  tagRECT v19; // [rsp+68h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp+7h] BYREF

  rcDst = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  if ( a2 == 1 )
  {
    CopyRect(&rcDst, a4);
    CopyRect(&v19, lprcSrc);
    CopyRect(&v18, a7);
  }
  v17 = 0LL;
  CallbackArray = CGITRegistrationList::GetCallbackArray(a1 + 26, &v17);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v15);
    if ( CallbackArray >= 0 )
    {
      CallbackArray = -2147023728;
      for ( i = 0; i < v15; ++i )
      {
        v16 = 0LL;
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v17->lpVtbl->GetAt)(
               v17,
               i,
               &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
               &v16) >= 0 )
        {
          if ( a2 == 1 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, tagRECT *, _QWORD, tagRECT *, tagRECT *))(*(_QWORD *)v16 + 24LL))(
                    v16,
                    a3,
                    &rcDst,
                    a5,
                    &v19,
                    &v18);
LABEL_11:
            if ( v12 >= 0 )
              CallbackArray = v12;
            goto LABEL_13;
          }
          if ( a2 == 2 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, a3, a5);
            goto LABEL_11;
          }
        }
LABEL_13:
        v13 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v17);
  return (unsigned int)CallbackArray;
}

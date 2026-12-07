/*
 * XREFs of NdisRegisterPoll
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VNdisPoll@@AEAPEAXAEAPEAXAEBQ6AXPEAXPEAU_NDIS_POLL_NOTIFICATION@@@ZAEBQ6AX0PEAU_NDIS_POLL_DATA@@@Z@wil@@YA?AV?$unique_ptr@VNdisPoll@@U?$default_delete@VNdisPoll@@@wistd@@@wistd@@AEAPEAX0AEBQ6AXPEAXPEAU_NDIS_POLL_NOTIFICATION@@@ZAEBQ6AX1PEAU_NDIS_POLL_DATA@@@Z@Z
 *     ??_GNdisPoll@@QEAAPEAXI@Z
 *     ?Initialize@NdisPoll@@QEAAJXZ
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

NDIS_STATUS NdisRegisterPoll(
        NDIS_HANDLE NdisHandle,
        void *Context,
        const NDIS_POLL_CHARACTERISTICS *Characteristics,
        NDIS_POLL_HANDLE *PollHandle)
{
  KIRQL CurrentIrql; // al
  void (**v8)(void); // rbx
  int v10; // eax
  NDIS_STATUS v11; // esi
  PVOID P; // [rsp+40h] [rbp-38h] BYREF
  char *v13; // [rsp+80h] [rbp+8h] BYREF
  void *v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = Context;
  v13 = (char *)NdisHandle;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    ndisBugCheckEx(0x2EuLL, 1uLL, CurrentIrql, 0LL);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_b07d896841303d6dd5e4c2ea1f7441a9_Traceguids,
      NdisHandle);
  }
  *PollHandle = 0LL;
  if ( Characteristics->Header.Type != 0x80
    || Characteristics->Header.Revision != 1
    || Characteristics->Header.Size < 0x18u
    || !Characteristics->SetPollNotificationHandler
    || !Characteristics->PollHandler )
  {
    ndisBugCheckEx(0x34uLL, 1uLL, 3uLL, (ULONG_PTR)Characteristics);
  }
  if ( *(_BYTE *)NdisHandle != 17 )
  {
    ndisBugCheckEx(0x34uLL, 1uLL, 1uLL, (ULONG_PTR)NdisHandle);
  }
  wil::make_unique_nothrow<NdisPoll,void * &,void * &,void (*const &)(void *,_NDIS_POLL_NOTIFICATION *),void (*const &)(void *,_NDIS_POLL_DATA *)>(
    (NdisPoll **)&P,
    &v13,
    &v14,
    (void (**)(void *, struct _NDIS_POLL_NOTIFICATION *))&Characteristics->SetPollNotificationHandler,
    (void (**)(void *, struct _NDIS_POLL_DATA *))&Characteristics->PollHandler);
  v8 = (void (**)(void))P;
  if ( P )
  {
    v10 = NdisPoll::Initialize((struct KLOADER_MODULE_REFERENCE__ **)P);
    if ( v10 )
    {
      v11 = NdisConvertNtStatusToNdisStatus(v10);
      if ( v8 )
      {
        NdisPoll::`scalar deleting destructor'(v8, 1);
      }
      return v11;
    }
    else
    {
      *PollHandle = (NDIS_POLL_HANDLE)v8;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xCu,
          (LPGUID)&WPP_b07d896841303d6dd5e4c2ea1f7441a9_Traceguids,
          NdisHandle,
          v8);
      }
      return 0;
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        (_WORD)P + 11,
        (LPGUID)&WPP_b07d896841303d6dd5e4c2ea1f7441a9_Traceguids);
    }
    return -1073741670;
  }
}

/*
 * XREFs of PostDeviceNotification
 * Callers:
 *     ?InsertProcRequest@@YAHPEAUtagPROCESSINFO@@PEBUtagRAWINPUTDEVICE@@PEAUtagPROCESS_HID_REQUEST@@KHPEAUtagWND@@H@Z
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?InProcessDeviceTypeRequestTable@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 *     ?OnDeviceRemoval@Edgy@@YAXPEAX@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     _PostMessage
 *     PostPointerEventMessage
 */

void __fastcall PostDeviceNotification(
        struct tagPROCESS_HID_REQUEST *a1,
        struct DEVICEINFO *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rcx
  __int16 v11; // si
  __int16 v12; // bp
  struct tagPROCESS_HID_TABLE *v13; // r14
  __int64 v14; // rdx
  unsigned int v15; // r15d
  __int64 i; // rax
  struct tagPROCESS_HID_REQUEST *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax

  v8 = SGDGetUserSessionState(a1, a2, a3);
  v9 = *((unsigned __int8 *)a2 + 48);
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = *(struct tagPROCESS_HID_TABLE **)(v8 + 416);
  v14 = 1LL;
  if ( *((_BYTE *)a2 + 48) )
  {
    v9 = (unsigned int)(v9 - 1);
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 == 1 )
      {
        v21 = *((_QWORD *)a2 + 57);
        v11 = *(_WORD *)(v21 + 42);
        v12 = *(_WORD *)(v21 + 40);
      }
    }
    else
    {
      v11 = 1;
      v12 = 6;
    }
  }
  else
  {
    v11 = 1;
    v12 = 2;
  }
  v15 = 0;
  if ( (*((_DWORD *)a2 + 50) & 0x80u) != 0 )
  {
    if ( a4 == 2 )
    {
      Edgy::OnDeviceRemoval(*(Edgy **)a2, (void *)1, (struct tagEDGY_LISTENER *)v9);
      v10 = 0LL;
      v14 = 1LL;
    }
    if ( a5 )
    {
      PostPointerEventMessage(*((_QWORD *)a2 + 59), 568LL, a4, 1);
      if ( a4 == 1 )
      {
        v15 = 712;
      }
      else if ( a4 == 2 )
      {
        v15 = 713;
      }
      PostMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, v15, a5, 0LL);
    }
  }
  if ( a1 )
  {
    if ( *((_WORD *)a1 + 9) == v12 && *((_WORD *)a1 + 8) == v11 )
    {
      PostHidNotification(a1, a2, v9, a4);
    }
  }
  else
  {
    for ( i = SGDGetUserSessionState(v10, v14, v9);
          v13 != (struct tagPROCESS_HID_TABLE *)(i + 416);
          i = SGDGetUserSessionState(v19, v18, v20) )
    {
      v17 = InProcessDeviceTypeRequestTable(v13, v11, v12);
      if ( v17 )
      {
        PostHidNotification(v17, a2, v20, a4);
      }
      v13 = *(struct tagPROCESS_HID_TABLE **)v13;
    }
  }
}

/*
 * XREFs of _CmAddPanelDeviceWorker
 * Callers:
 *     _CmAddPanelDevice
 * Callees:
 *     _CmCreateDevicePanel
 *     _CmDeleteDevicePanel
 *     _PnpCtxRegCreateKey
 *     _PnpObjectRaisePropertyChangeEvent
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     ZwClose
 */

__int64 __fastcall CmAddPanelDeviceWorker(__int64 a1, const wchar_t *a2, const WCHAR *a3, _BYTE *a4)
{
  int v8; // ebx
  int Value; // eax
  __int64 v10; // rax
  __int64 v11; // r8
  ULONG v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned int KeyHandle[3]; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE v15; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+98h] [rbp+38h] BYREF

  v15 = 0LL;
  *(_QWORD *)&KeyHandle[1] = 0LL;
  v13 = 0;
  *a4 = 0;
  v16 = 0;
  v8 = CmCreateDevicePanel(a1, a2, (__int64)a3, &v15, &v16);
  if ( v8 >= 0 )
  {
    v8 = PnpCtxRegCreateKey(a1, (__int64)v15, L"Devices", 0, 7u, 0LL, (HANDLE *)&KeyHandle[1], &v13);
    if ( v8 >= 0 )
    {
      if ( v13 == 2 )
      {
        KeyHandle[0] = 0;
        Value = RegRtlQueryValue(*(HANDLE *)&KeyHandle[1], a3, 0LL, 0LL, KeyHandle);
        v8 = Value;
        if ( Value == -1073741772 || Value == -1073741444 )
        {
          v8 = 0;
        }
        else if ( Value )
        {
          if ( Value < 0 )
          {
            goto LABEL_9;
          }
        }
        else
        {
          *a4 = 1;
        }
      }
      if ( *a4 )
      {
LABEL_9:
        if ( v8 >= 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_10;
      }
      v8 = RegRtlSetValue(*(HANDLE *)&KeyHandle[1], a3, 0, 0LL, 0);
      if ( v8 >= 0 )
      {
        PnpObjectRaisePropertyChangeEvent(a1, (__int64)a3, 1LL, 0LL, 0LL, (__int64)&DEVPKEY_Device_PanelId);
        goto LABEL_24;
      }
    }
  }
  if ( v8 != -1073741444 )
  {
    goto LABEL_9;
  }
  v8 = -1073741772;
LABEL_10:
  if ( v13 == 1 )
  {
    if ( a1 && (v10 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v11 = *(_QWORD *)(v10 + 8);
    }
    else
    {
      v11 = 0LL;
    }
    RegRtlDeleteKeyTransacted(*(HANDLE *)&KeyHandle[1], 0LL, v11);
  }
  if ( v16 == 1 )
  {
    CmDeleteDevicePanel(a1, a2);
  }
LABEL_24:
  if ( *(_QWORD *)&KeyHandle[1] )
  {
    ZwClose(*(HANDLE *)&KeyHandle[1]);
  }
  if ( v15 )
  {
    ZwClose(v15);
  }
  return (unsigned int)v8;
}

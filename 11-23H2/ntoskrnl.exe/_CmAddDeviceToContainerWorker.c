/*
 * XREFs of _CmAddDeviceToContainerWorker
 * Callers:
 *     _CmAddDeviceToContainer
 * Callees:
 *     _CmCreateDeviceContainer
 *     _CmDeleteDeviceContainer
 *     _PnpCtxRegCreateKey
 *     _PnpObjectRaisePropertyChangeEvent
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     ZwClose
 */

__int64 __fastcall CmAddDeviceToContainerWorker(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        _BYTE *a5)
{
  _BYTE *v5; // rsi
  int v10; // ebx
  int Value; // eax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  _BYTE v17[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v18; // [rsp+44h] [rbp-2Ch] BYREF
  ULONG v19; // [rsp+48h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-20h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v22; // [rsp+60h] [rbp-10h] BYREF

  v5 = a5;
  v22 = 0LL;
  v21 = 0LL;
  Handle = 0LL;
  *a5 = 0;
  v17[0] = 0;
  v19 = 0;
  v18 = 0;
  v10 = CmCreateDeviceContainer(a1, a2, (__int64)a3, &v22, v17);
  if ( v10 >= 0 )
  {
    v10 = PnpCtxRegCreateKey(a1, (__int64)v22, L"BaseContainers", 0, 4u, 0LL, &v21, &v19);
    if ( v10 >= 0 )
    {
      v10 = PnpCtxRegCreateKey(a1, (__int64)v21, a3, 0, 3u, 0LL, &Handle, &v18);
      if ( v10 >= 0 )
      {
        if ( v18 == 2 )
        {
          LODWORD(a5) = 0;
          Value = RegRtlQueryValue(Handle, a4, 0LL, 0LL, (unsigned int *)&a5);
          v10 = Value;
          if ( Value == -1073741772 || Value == -1073741444 )
          {
            v10 = 0;
          }
          else if ( Value )
          {
            if ( Value < 0 )
            {
              goto LABEL_14;
            }
          }
          else
          {
            *v5 = 1;
          }
        }
        if ( *v5 )
        {
LABEL_14:
          if ( v10 >= 0 )
          {
            goto LABEL_15;
          }
          goto LABEL_24;
        }
        v10 = RegRtlSetValue(Handle, a4, 0, 0LL, 0);
        if ( v10 >= 0 )
        {
          PnpObjectRaisePropertyChangeEvent(a1, (__int64)a4, 1LL, 0LL, 0LL, (__int64)&DEVPKEY_Device_ContainerId);
          goto LABEL_15;
        }
      }
    }
  }
  if ( v10 != -1073741444 )
  {
    goto LABEL_14;
  }
  v10 = -1073741772;
LABEL_24:
  if ( v18 == 1 )
  {
    if ( a1 && (v13 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v14 = *(_QWORD *)(v13 + 8);
    }
    else
    {
      v14 = 0LL;
    }
    RegRtlDeleteKeyTransacted(Handle, 0LL, v14);
  }
  if ( v19 == 1 )
  {
    if ( a1 && (v15 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v16 = *(_QWORD *)(v15 + 8);
    }
    else
    {
      v16 = 0LL;
    }
    RegRtlDeleteKeyTransacted(v21, 0LL, v16);
  }
  if ( v17[0] == 1 )
  {
    CmDeleteDeviceContainer(a1, a2);
  }
LABEL_15:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  return (unsigned int)v10;
}

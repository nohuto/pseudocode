/*
 * XREFs of PnpLogActionQueueEvent
 * Callers:
 *     PnpDeviceActionWorker
 *     PnpRequestDeviceAction
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     McTemplateK0zd_EtwWriteTransfer
 *     McTemplateK0zdq_EtwWriteTransfer
 */

NTSTATUS __fastcall PnpLogActionQueueEvent(__int64 a1, int a2, __int64 a3, char a4)
{
  const wchar_t *v5; // r9
  const wchar_t *v6; // r9
  const wchar_t *v7; // r9
  NTSTATUS result; // eax
  __int64 *v9; // rdx
  const wchar_t *v10; // r9

  if ( a2 > 16 )
  {
    if ( a2 == 21 || a2 == 22 || (unsigned int)(a2 - 23) <= 1 )
    {
      v10 = 0LL;
      if ( (_DWORD)a3 )
      {
        if ( (_DWORD)a3 == 1 )
        {
          if ( (byte_140C0E209 & 0x20) != 0 )
          {
            if ( a1 )
            {
              v10 = *(const wchar_t **)(a1 + 48);
            }
            return McTemplateK0zd_EtwWriteTransfer(
                     a1,
                     (const EVENT_DESCRIPTOR *)KMPnPEvt_ConfigureDevice_Start,
                     a3,
                     v10,
                     a2);
          }
        }
        else if ( (_DWORD)a3 == 2 && (byte_140C0E209 & 0x20) != 0 )
        {
          if ( a1 )
          {
            v10 = *(const wchar_t **)(a1 + 48);
          }
          return McTemplateK0zdq_EtwWriteTransfer(
                   a1,
                   (const EVENT_DESCRIPTOR *)KMPnPEvt_ConfigureDevice_Stop,
                   a3,
                   v10,
                   a2,
                   a4);
        }
      }
      else if ( (byte_140C0E209 & 0x20) != 0 )
      {
        if ( a1 )
        {
          v10 = *(const wchar_t **)(a1 + 48);
        }
        return McTemplateK0zd_EtwWriteTransfer(
                 a1,
                 (const EVENT_DESCRIPTOR *)KMPnPEvt_ConfigureDevice_Queue,
                 a3,
                 v10,
                 a2);
      }
    }
  }
  else
  {
    if ( a2 != 16 )
    {
      if ( a2 == 8 )
      {
        v5 = 0LL;
        if ( (_DWORD)a3 )
        {
          if ( (_DWORD)a3 == 1 )
          {
            if ( (byte_140C0E20B & 8) == 0 )
            {
              return result;
            }
            if ( a1 )
            {
              v5 = *(const wchar_t **)(a1 + 48);
            }
            v9 = KMPnPEvt_ReenumerateDeviceOnly_Start;
          }
          else
          {
            if ( (_DWORD)a3 != 2 || (byte_140C0E20B & 8) == 0 )
            {
              return result;
            }
            if ( a1 )
            {
              v5 = *(const wchar_t **)(a1 + 48);
            }
            v9 = KMPnPEvt_ReenumerateDeviceOnly_Stop;
          }
        }
        else
        {
          if ( (byte_140C0E20B & 8) == 0 )
          {
            return result;
          }
          if ( a1 )
          {
            v5 = *(const wchar_t **)(a1 + 48);
          }
          v9 = KMPnPEvt_ReenumerateDeviceOnly_Queue;
        }
        return McTemplateK0z_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)v9, a3, v5);
      }
      if ( a2 == 9 || a2 == 10 )
      {
        goto LABEL_14;
      }
      if ( a2 != 12 )
      {
        if ( a2 != 14 )
        {
          return result;
        }
LABEL_14:
        v6 = 0LL;
        if ( (_DWORD)a3 )
        {
          if ( (_DWORD)a3 == 1 )
          {
            if ( (byte_140C0E20B & 8) != 0 )
            {
              if ( a1 )
              {
                v6 = *(const wchar_t **)(a1 + 48);
              }
              return McTemplateK0zd_EtwWriteTransfer(
                       a1,
                       (const EVENT_DESCRIPTOR *)KMPnPEvt_ReenumerateDeviceTree_Start,
                       a3,
                       v6,
                       a2);
            }
          }
          else if ( (_DWORD)a3 == 2 && (byte_140C0E20B & 8) != 0 )
          {
            if ( a1 )
            {
              v6 = *(const wchar_t **)(a1 + 48);
            }
            return McTemplateK0zd_EtwWriteTransfer(
                     a1,
                     (const EVENT_DESCRIPTOR *)KMPnPEvt_ReenumerateDeviceTree_Stop,
                     a3,
                     v6,
                     a2);
          }
        }
        else if ( (byte_140C0E20B & 8) != 0 )
        {
          if ( a1 )
          {
            v6 = *(const wchar_t **)(a1 + 48);
          }
          return McTemplateK0zd_EtwWriteTransfer(
                   a1,
                   (const EVENT_DESCRIPTOR *)KMPnPEvt_ReenumerateDeviceTree_Queue,
                   a3,
                   v6,
                   a2);
        }
        return result;
      }
    }
    v7 = 0LL;
    if ( (_DWORD)a3 )
    {
      if ( (_DWORD)a3 == 1 )
      {
        if ( (byte_140C0E20B & 0x10) != 0 )
        {
          if ( a1 )
          {
            v7 = *(const wchar_t **)(a1 + 48);
          }
          return McTemplateK0zd_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceAction_Start, a3, v7, a2);
        }
      }
      else if ( (_DWORD)a3 == 2 && (byte_140C0E20B & 0x10) != 0 )
      {
        if ( a1 )
        {
          v7 = *(const wchar_t **)(a1 + 48);
        }
        return McTemplateK0zdq_EtwWriteTransfer(
                 a1,
                 (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceAction_Stop,
                 a3,
                 v7,
                 a2,
                 a4);
      }
    }
    else if ( (byte_140C0E20B & 0x10) != 0 )
    {
      if ( a1 )
      {
        v7 = *(const wchar_t **)(a1 + 48);
      }
      return McTemplateK0zd_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceAction_Queue, a3, v7, a2);
    }
  }
  return result;
}

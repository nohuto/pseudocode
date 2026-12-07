/*
 * XREFs of EEL_EtwEventHandler
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_DplStateChange_WriteEvent
 *     EEL_PolicyUpdate_WriteEvent
 */

void __fastcall EEL_EtwEventHandler(__int64 a1, int a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  unsigned __int8 *v5; // rdx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]
  __int128 v8; // [rsp+50h] [rbp-28h]

  ExAcquireFastMutex(&stru_1C00A73C0);
  if ( dword_1C00A73F8 )
  {
    v6 = (_EVENT_DATA_DESCRIPTOR)xmmword_1C00A7400;
    v8 = xmmword_1C00A7420;
    v7 = xmmword_1C00A7410;
    EEL_PolicyUpdate_WriteEvent((const WCHAR **)&v6, v3);
  }
  if ( dword_1C00A7430 != 2 )
  {
    EEL_DplStateChange_WriteEvent(dword_1C00A7430);
  }
  ExReleaseFastMutex(&stru_1C00A73C0);
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( !v4 )
    {
      if ( (unsigned int)dword_1C00A70F0 <= 5 )
      {
        return;
      }
      v5 = (unsigned __int8 *)&dword_1C008139E;
      goto LABEL_9;
    }
    if ( v4 == 1 && (unsigned int)dword_1C00A70F0 > 5 )
    {
      v5 = (unsigned __int8 *)&unk_1C00811CD;
LABEL_9:
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A70F0, v5, 0LL, 0LL, 2u, &v6);
    }
  }
  else if ( (unsigned int)dword_1C00A70F0 > 5 )
  {
    v5 = (unsigned __int8 *)&unk_1C0081378;
    goto LABEL_9;
  }
}

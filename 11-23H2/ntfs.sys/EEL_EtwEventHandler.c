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
  int v3; // ebx
  unsigned __int8 *v4; // rdx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+40h] [rbp-38h]
  __int128 v7; // [rsp+50h] [rbp-28h]

  ExAcquireFastMutex(&stru_1C00A73C0);
  if ( dword_1C00A73F8 )
  {
    v5 = (_EVENT_DATA_DESCRIPTOR)xmmword_1C00A7400;
    v7 = xmmword_1C00A7420;
    v6 = xmmword_1C00A7410;
    EEL_PolicyUpdate_WriteEvent((const WCHAR **)&v5);
  }
  if ( dword_1C00A7430 != 2 )
  {
    EEL_DplStateChange_WriteEvent(dword_1C00A7430);
  }
  ExReleaseFastMutex(&stru_1C00A73C0);
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( !v3 )
    {
      if ( (unsigned int)dword_1C00A70F0 <= 5 )
      {
        return;
      }
      v4 = (unsigned __int8 *)&dword_1C008139E;
      goto LABEL_9;
    }
    if ( v3 == 1 && (unsigned int)dword_1C00A70F0 > 5 )
    {
      v4 = (unsigned __int8 *)&unk_1C00811CD;
LABEL_9:
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A70F0, v4, 0LL, 0LL, 2u, &v5);
    }
  }
  else if ( (unsigned int)dword_1C00A70F0 > 5 )
  {
    v4 = (unsigned __int8 *)&unk_1C0081378;
    goto LABEL_9;
  }
}

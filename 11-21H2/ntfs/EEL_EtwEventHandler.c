/*
 * XREFs of EEL_EtwEventHandler @ 0x1C01B9A80
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02A2F24 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02A308C (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(__int64 a1, int a2)
{
  int v3; // ebx
  unsigned __int8 *v4; // rdx
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&stru_1C00A33B0);
  if ( dword_1C00A33E8 )
  {
    v5[0] = xmmword_1C00A33F0;
    v5[2] = xmmword_1C00A3410;
    v5[1] = xmmword_1C00A3400;
    EEL_PolicyUpdate_WriteEvent(v5);
  }
  if ( dword_1C00A3420 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&stru_1C00A33B0);
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( !v3 )
    {
      if ( (unsigned int)dword_1C00A3100 <= 5 )
        return;
      v4 = (unsigned __int8 *)&dword_1C007E452;
      goto LABEL_9;
    }
    if ( v3 == 1 && (unsigned int)dword_1C00A3100 > 5 )
    {
      v4 = (unsigned __int8 *)&unk_1C007E477;
LABEL_9:
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A3100, v4, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  else if ( (unsigned int)dword_1C00A3100 > 5 )
  {
    v4 = (unsigned __int8 *)&unk_1C007E49A;
    goto LABEL_9;
  }
}

/*
 * XREFs of PciEarlyRestoreBus
 * Callers:
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreResourcesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciIsSameResource
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciEarlyRestoreBus(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  char v8; // si
  _QWORD *v9; // rdi
  __int64 result; // rax
  unsigned int v11; // r8d
  __int64 i; // rbx
  unsigned __int8 v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v15[13]; // [rsp+30h] [rbp-D0h] BYREF

  *(_WORD *)v13 = 0;
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  v7 = *(_QWORD *)(a1 + 144);
  v8 = 0;
  if ( v7 )
  {
    v9 = *(_QWORD **)(v7 + 120);
    if ( v9 )
    {
      while ( v9[35] != *(_QWORD *)(a1 + 128) )
      {
        v9 = (_QWORD *)v9[14];
        if ( !v9 )
        {
          return 3221225473LL;
        }
      }
      if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1408) & 4) != 0
        || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
        || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
      {
        v8 = 1;
      }
      else if ( !a3 && (a2 & 4) != 0 )
      {
        return 0LL;
      }
      if ( *(_BYTE *)(a1 + 51)
        && (PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, *(unsigned __int8 *)(a1 + 51), 8u),
            (v14 & 0x300000000LL) != 0) )
      {
        if ( v8 )
        {
          v11 = *(unsigned __int8 *)(a1 + 51) + 4;
          WORD2(v14) &= 0xFFFCu;
          PciWriteDeviceConfig(a1, (unsigned __int8 *)&v14 + 4, v11, 2u);
          KeStallExecutionProcessor(0x2710u);
          goto LABEL_26;
        }
      }
      else if ( v8 || (PciReadDeviceConfig(a1, v13, 4u, 2u), (v13[0] & 3) != 0) )
      {
        if ( !a3
          && (!v8
           || (*(int (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(a1 + 1440) + 8LL))(
                a1,
                v15) < 0
           || PciIsSameResource(*(_BYTE *)(a1 + 48), v15, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 224))) )
        {
LABEL_27:
          for ( i = v9[19]; i; i = *(_QWORD *)(i + 152) )
          {
            LOBYTE(v6) = a3;
            if ( *(_BYTE *)(i + 48) )
            {
              result = PciEarlyRestoreBus(i, a2, v6);
            }
            else
            {
              result = PciEarlyRestoreDevice(i, a2, a3);
            }
            if ( (_DWORD)result )
            {
              return result;
            }
          }
          return 0LL;
        }
LABEL_26:
        PciEarlyRestoreExecuteRestore(a1);
        goto LABEL_27;
      }
      return 0LL;
    }
  }
  return 3221225473LL;
}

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
  __int64 v6; // rdi
  char v7; // si
  _QWORD *v8; // rdi
  __int64 result; // rax
  unsigned int v10; // r8d
  __int64 i; // rbx
  unsigned __int8 v12[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v14[13]; // [rsp+30h] [rbp-D0h] BYREF

  *(_WORD *)v12 = 0;
  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  v6 = *(_QWORD *)(a1 + 144);
  v7 = 0;
  if ( v6 )
  {
    v8 = *(_QWORD **)(v6 + 120);
    if ( v8 )
    {
      while ( v8[35] != *(_QWORD *)(a1 + 128) )
      {
        v8 = (_QWORD *)v8[14];
        if ( !v8 )
        {
          return 3221225473LL;
        }
      }
      if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1408) & 4) != 0
        || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
        || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
      {
        v7 = 1;
      }
      else if ( !a3 && (a2 & 4) != 0 )
      {
        return 0LL;
      }
      if ( *(_BYTE *)(a1 + 51)
        && (PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, *(unsigned __int8 *)(a1 + 51), 8u),
            (v13 & 0x300000000LL) != 0) )
      {
        if ( v7 )
        {
          v10 = *(unsigned __int8 *)(a1 + 51) + 4;
          WORD2(v13) &= 0xFFFCu;
          PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13 + 4, v10, 2u);
          KeStallExecutionProcessor(0x2710u);
          goto LABEL_26;
        }
      }
      else if ( v7 || (PciReadDeviceConfig(a1, v12, 4u, 2u), (v12[0] & 3) != 0) )
      {
        if ( !a3
          && (!v7
           || (*(int (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(a1 + 1440) + 8LL))(
                a1,
                v14) < 0
           || PciIsSameResource(*(_BYTE *)(a1 + 48), v14, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 224))) )
        {
LABEL_27:
          for ( i = v8[19]; i; i = *(_QWORD *)(i + 152) )
          {
            if ( *(_BYTE *)(i + 48) )
            {
              result = PciEarlyRestoreBus(i, a2, a3);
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

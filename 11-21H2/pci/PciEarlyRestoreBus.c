/*
 * XREFs of PciEarlyRestoreBus @ 0x1C0016C6C
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C00171EC (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciIsSameResource @ 0x1C001BE14 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreBus(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  char v8; // si
  _QWORD *v9; // rdi
  __int64 result; // rax
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 i; // rbx
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v16[272]; // [rsp+30h] [rbp-D0h] BYREF

  *(_WORD *)v14 = 0;
  v15 = 0LL;
  memset(v16, 0, 0x104uLL);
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
          return 3221225473LL;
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
        && (PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, *(unsigned __int8 *)(a1 + 51), 8u),
            (v15 & 0x300000000LL) != 0) )
      {
        if ( v8 )
        {
          v11 = *(unsigned __int8 *)(a1 + 51) + 4;
          WORD2(v15) &= 0xFFFCu;
          PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15 + 4, v11, 2u);
          KeStallExecutionProcessor(0x2710u);
          goto LABEL_26;
        }
      }
      else if ( v8 || (PciReadDeviceConfig(a1, v14, 4u, 2u), (v14[0] & 3) != 0) )
      {
        if ( !a3 )
        {
          if ( !v8
            || (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1440) + 8LL))(a1, v16) < 0
            || (LOBYTE(v12) = *(_BYTE *)(a1 + 48), (unsigned __int8)PciIsSameResource(v12, v16, a1 + 224)) )
          {
LABEL_27:
            for ( i = v9[19]; i; i = *(_QWORD *)(i + 152) )
            {
              LOBYTE(v6) = a3;
              if ( *(_BYTE *)(i + 48) )
                result = PciEarlyRestoreBus(i, a2, v6);
              else
                result = PciEarlyRestoreDevice(i, a2, v6);
              if ( (_DWORD)result )
                return result;
            }
            return 0LL;
          }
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

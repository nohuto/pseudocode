/*
 * XREFs of PspSelectMachineForProcess
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetProcessMachine
 *     PsIsMachineSupportedNoWow
 *     PspQueryComPlusRunUnderWoW
 *     PsWow64IsMachineSupported
 */

NTSTATUS __fastcall PspSelectMachineForProcess(__int64 a1, __int64 a2, __int16 *a3)
{
  __int16 v3; // bp
  __int64 v5; // rcx
  bool v6; // r15
  NTSTATUS v8; // r12d
  char v9; // di
  __int16 v10; // bx
  char v11; // si
  __int64 v12; // rdx
  __int16 ProcessMachine; // ax
  __int16 v14; // ax
  int v15; // eax
  __int64 v16; // rdx
  __int16 *v17; // rax
  char v18; // cl
  NTSTATUS result; // eax
  __int64 v20; // rdx
  int v21; // eax
  char v22; // [rsp+70h] [rbp+8h] BYREF
  char v23; // [rsp+78h] [rbp+10h]
  __int16 *v24; // [rsp+80h] [rbp+18h]
  __int16 v25; // [rsp+88h] [rbp+20h]

  v24 = a3;
  v3 = *(_WORD *)(a2 + 96);
  v5 = 0LL;
  v6 = 0;
  v22 = 0;
  v8 = 0;
  v9 = 0;
  v25 = *(_WORD *)(a1 + 2412);
  v10 = 0;
  v23 = 0;
  v11 = 0;
  v12 = 1LL;
  if ( v3 == 332 )
  {
    v6 = (*(_BYTE *)(a2 + 99) & 3) == 3;
  }
  if ( *(_WORD *)(a2 + 160) )
  {
    v10 = *(_WORD *)(a2 + 160);
    v11 = 1;
  }
  else
  {
    ProcessMachine = PsGetProcessMachine(a1, 1LL, 34404LL);
    v12 = 1LL;
    if ( ProcessMachine != -31132 && !*(_QWORD *)(a1 + 1408) )
    {
      v10 = v25;
    }
  }
  if ( !v6 )
  {
    v14 = v3;
    if ( v10 )
    {
      v14 = v10;
    }
    v10 = v14;
    if ( v14 != v3 && !(unsigned int)PdcCreateWatchdogAroundClientCall(v5, 1LL, 34404LL, 332LL) )
    {
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = v3;
    }
    LOBYTE(v15) = PsIsMachineSupportedNoWow(v10);
    if ( v15 )
    {
LABEL_10:
      v17 = v24;
      v18 = v23;
      *v24 = v10;
      *((_BYTE *)v17 + 2) = v9;
      *((_BYTE *)v17 + 3) = v18;
      return v8;
    }
    if ( (unsigned int)PsWow64IsMachineSupported(v10, v16) )
    {
      v9 = 1;
      goto LABEL_10;
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  if ( !v10 )
  {
    v10 = -31132;
  }
  if ( !v11 && (*(_BYTE *)(a2 + 99) & 0x20) != 0 || v10 == 332 || v10 == 452 )
  {
    v9 = 1;
    goto LABEL_32;
  }
  result = PspQueryComPlusRunUnderWoW(a2, &v22);
  v8 = result;
  if ( result >= 0 )
  {
    v9 = v22;
    if ( !v22 )
    {
      v23 = 1;
      goto LABEL_42;
    }
LABEL_32:
    if ( v10 == -31132 )
    {
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    else
    {
      if ( (unsigned int)PsWow64IsMachineSupported(v10, v12) )
      {
        goto LABEL_42;
      }
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = -31132;
    }
    if ( (unsigned int)PsWow64IsMachineSupported(0x14Cu, v12) )
    {
      v10 = 332;
    }
    else if ( (unsigned int)PsWow64IsMachineSupported(0x1C4u, v20) )
    {
      v10 = 452;
    }
    else
    {
      v9 = 0;
    }
LABEL_42:
    if ( v9 )
    {
      goto LABEL_10;
    }
    LOBYTE(v21) = PsIsMachineSupportedNoWow(v10);
    if ( v21 )
    {
      goto LABEL_10;
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return result;
}

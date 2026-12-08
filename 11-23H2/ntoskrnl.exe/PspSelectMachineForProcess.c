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
  __int16 v12; // ax
  int v13; // eax
  __int16 *v14; // rax
  char v15; // cl
  NTSTATUS result; // eax
  int v17; // eax
  char v18; // [rsp+70h] [rbp+8h] BYREF
  char v19; // [rsp+78h] [rbp+10h]
  __int16 *v20; // [rsp+80h] [rbp+18h]
  __int16 v21; // [rsp+88h] [rbp+20h]

  v20 = a3;
  v3 = *(_WORD *)(a2 + 96);
  v5 = 0LL;
  v6 = 0;
  v18 = 0;
  v8 = 0;
  v9 = 0;
  v21 = *(_WORD *)(a1 + 2412);
  v10 = 0;
  v19 = 0;
  v11 = 0;
  if ( v3 == 332 )
  {
    v6 = (*(_BYTE *)(a2 + 99) & 3) == 3;
  }
  if ( *(_WORD *)(a2 + 160) )
  {
    v10 = *(_WORD *)(a2 + 160);
    v11 = 1;
  }
  else if ( (unsigned __int16)PsGetProcessMachine(a1, 1LL, 34404LL) != 0x8664 && !*(_QWORD *)(a1 + 1408) )
  {
    v10 = v21;
  }
  if ( !v6 )
  {
    v12 = v3;
    if ( v10 )
    {
      v12 = v10;
    }
    v10 = v12;
    if ( v12 != v3 && !(unsigned int)PdcCreateWatchdogAroundClientCall(v5, 1LL, 34404LL, 332LL) )
    {
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = v3;
    }
    LOBYTE(v13) = PsIsMachineSupportedNoWow(v10);
    if ( v13 )
    {
LABEL_10:
      v14 = v20;
      v15 = v19;
      *v20 = v10;
      *((_BYTE *)v14 + 2) = v9;
      *((_BYTE *)v14 + 3) = v15;
      return v8;
    }
    if ( (unsigned int)PsWow64IsMachineSupported(v10) )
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
  result = PspQueryComPlusRunUnderWoW(a2, &v18);
  v8 = result;
  if ( result >= 0 )
  {
    v9 = v18;
    if ( !v18 )
    {
      v19 = 1;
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
      if ( (unsigned int)PsWow64IsMachineSupported(v10) )
      {
        goto LABEL_42;
      }
      if ( v11 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v10 = -31132;
    }
    if ( (unsigned int)PsWow64IsMachineSupported(332) )
    {
      v10 = 332;
    }
    else if ( (unsigned int)PsWow64IsMachineSupported(452) )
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
    LOBYTE(v17) = PsIsMachineSupportedNoWow(v10);
    if ( v17 )
    {
      goto LABEL_10;
    }
    return STATUS_INVALID_IMAGE_FORMAT;
  }
  return result;
}

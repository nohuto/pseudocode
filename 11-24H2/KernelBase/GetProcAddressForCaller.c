/*
 * XREFs of GetProcAddressForCaller @ 0x1800B6ED0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

PVOID __fastcall GetProcAddressForCaller(PVOID DllHandle, const CHAR *a2, PVOID *a3)
{
  int v3; // edi
  PVOID v6; // rbx
  char v7; // r15
  ULONG v8; // r8d
  _STRING *p_DestinationString; // rdx
  int ProcedureAddressForCaller; // eax
  PVOID ImageBaseAddress; // rax
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID ProcedureAddress; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  ProcedureAddress = 0LL;
  v6 = DllHandle;
  DestinationString = 0LL;
  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    v7 = (char)DllHandle;
    if ( DllHandle )
    {
      if ( ((unsigned __int8)DllHandle & 3) != 0 )
      {
        DllHandle = 0LL;
        v8 = (unsigned int)a2;
        p_DestinationString = 0LL;
        goto LABEL_6;
      }
    }
    else
    {
      DllHandle = NtCurrentPeb()->ImageBaseAddress;
    }
    v8 = (unsigned int)a2;
    p_DestinationString = 0LL;
    goto LABEL_6;
  }
  RtlInitString(&DestinationString, a2);
  v7 = (char)v6;
  if ( v6 )
  {
    if ( ((unsigned __int8)v6 & 3) != 0 )
      DllHandle = 0LL;
    else
      DllHandle = v6;
  }
  else
  {
    DllHandle = NtCurrentPeb()->ImageBaseAddress;
  }
  v8 = 0;
  p_DestinationString = &DestinationString;
LABEL_6:
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                DllHandle,
                                p_DestinationString,
                                v8,
                                &ProcedureAddress,
                                0,
                                a3);
  if ( ProcedureAddressForCaller < 0 )
  {
    BaseSetLastNTError(ProcedureAddressForCaller);
    return 0LL;
  }
  else
  {
    if ( v6 )
    {
      ImageBaseAddress = 0LL;
      if ( (v7 & 3) == 0 )
        ImageBaseAddress = v6;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress == ImageBaseAddress )
    {
      LOBYTE(v3) = (unsigned __int64)a2 > 0xFFFF;
      BaseSetLastNTError(v3 - 1073741512);
      return 0LL;
    }
    else
    {
      return ProcedureAddress;
    }
  }
}

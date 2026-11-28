/*
 * XREFs of GetProcAddressForCaller @ 0x180011D50
 * Callers:
 *     CreateRemoteThreadEx @ 0x180044300 (CreateRemoteThreadEx.c)
 *     sub_18007C650 @ 0x18007C650 (sub_18007C650.c)
 *     sub_1800B8E50 @ 0x1800B8E50 (sub_1800B8E50.c)
 *     sub_18016ED74 @ 0x18016ED74 (sub_18016ED74.c)
 *     sub_18016F12C @ 0x18016F12C (sub_18016F12C.c)
 *     sub_18016F360 @ 0x18016F360 (sub_18016F360.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 *     DefineDosDeviceW @ 0x18017EB80 (DefineDosDeviceW.c)
 *     sub_18018267C @ 0x18018267C (sub_18018267C.c)
 *     sub_1801827C8 @ 0x1801827C8 (sub_1801827C8.c)
 *     sub_180182D68 @ 0x180182D68 (sub_180182D68.c)
 * Callees:
 *     sub_180011F48 @ 0x180011F48 (sub_180011F48.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

PVOID __fastcall GetProcAddressForCaller(PVOID DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  ULONG v8; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v11; // rax
  __int64 v13; // rcx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    v6 = 0;
    ImageBaseAddress = (PVOID)sub_180011F48(DllHandle, 0LL);
    p_ProcedureName = 0LL;
    v8 = (unsigned int)a2;
  }
  else
  {
    RtlInitString(&ProcedureName, a2);
    v6 = 0;
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)DllHandle & 3) == 0 )
        ImageBaseAddress = DllHandle;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v8 = 0;
    p_ProcedureName = &ProcedureName;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_ProcedureName,
                                v8,
                                &ProcedureAddress,
                                0,
                                a3);
  if ( ProcedureAddressForCaller < 0 )
  {
    v13 = (unsigned int)ProcedureAddressForCaller;
  }
  else
  {
    if ( DllHandle )
    {
      v11 = 0LL;
      if ( ((unsigned __int8)DllHandle & 3) == 0 )
        v11 = DllHandle;
    }
    else
    {
      v11 = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress != v11 )
      return ProcedureAddress;
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v13 = (unsigned int)(v6 - 1073741512);
  }
  sub_18002BF60(v13);
  return 0LL;
}

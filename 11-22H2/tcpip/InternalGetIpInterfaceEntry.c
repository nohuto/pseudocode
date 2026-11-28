/*
 * XREFs of InternalGetIpInterfaceEntry @ 0x1C00968E0
 * Callers:
 *     WfpIpAddressCheckAndAdd @ 0x1C009F58C (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C0096A58 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C0097A40 (GetCurrentThreadCompartmentId.c)
 *     ConvertInterfaceIndexToLuid @ 0x1C0097AA0 (ConvertInterfaceIndexToLuid.c)
 *     FillIpInterfaceRow @ 0x1C0097B10 (FillIpInterfaceRow.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

NTSTATUS __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int16 *a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  unsigned __int16 v4; // bx
  __int64 ModuleIdFromFamily; // r14
  NET_IFINDEX v6; // ecx
  NTSTATUS result; // eax
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v9[2]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v10[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v11[240]; // [rsp+F0h] [rbp-10h] BYREF

  InterfaceLuid.Value = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, 0x58uLL);
  memset(v9, 0, sizeof(v9));
  if ( !a2 )
    return -1073741811;
  v4 = *a2;
  if ( *a2 != 2 && v4 != 23 )
    return -1073741811;
  ModuleIdFromFamily = GetModuleIdFromFamily(v4);
  if ( *((_QWORD *)a2 + 1) )
  {
    InterfaceLuid.Value = *(_QWORD *)(a2 + 4);
LABEL_6:
    result = NsiGetAllParameters(1LL, ModuleIdFromFamily, 7LL, &InterfaceLuid, 8, v11, 240, v10, 88, v9, 32);
    if ( result >= 0 )
    {
      if ( v10[1] == CurrentThreadCompartmentId )
      {
        FillIpInterfaceRow(v4, (_DWORD)a2, (unsigned int)&InterfaceLuid, (unsigned int)v11, (__int64)v10, (__int64)v9);
        return 0;
      }
      else
      {
        return -1073741275;
      }
    }
    return result;
  }
  v6 = *((_DWORD *)a2 + 4);
  if ( !v6 )
    return -1073741811;
  result = ConvertInterfaceIndexToLuid(v6, &InterfaceLuid);
  if ( result >= 0 )
    goto LABEL_6;
  return result;
}

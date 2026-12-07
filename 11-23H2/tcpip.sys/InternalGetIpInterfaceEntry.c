/*
 * XREFs of InternalGetIpInterfaceEntry
 * Callers:
 *     WfpIpAddressCheckAndAdd
 * Callees:
 *     __security_check_cookie
 *     ConvertInterfaceIndexToLuid
 *     FillIpInterfaceRow
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 *     memset
 */

int __fastcall InternalGetIpInterfaceEntry(__int64 a1, __int64 a2)
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // esi
  __int16 v4; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  NET_IFINDEX v6; // ecx
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+50h] [rbp-B0h]
  NET_LUID InterfaceLuid; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v13[2]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v14[24]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v15[240]; // [rsp+F0h] [rbp-10h] BYREF

  InterfaceLuid.Value = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  memset(v15, 0, sizeof(v15));
  memset(v14, 0, 0x58uLL);
  memset(v13, 0, sizeof(v13));
  if ( !a2 )
  {
    return -1073741811;
  }
  v4 = *(_WORD *)a2;
  if ( *(_WORD *)a2 != 2 && v4 != 23 )
  {
    return -1073741811;
  }
  ModuleIdFromFamily = GetModuleIdFromFamily(v4);
  if ( *(_QWORD *)(a2 + 8) )
  {
    InterfaceLuid.Value = *(ULONG64 *)(a2 + 8);
LABEL_6:
    LODWORD(v11) = 32;
    LODWORD(v10) = 88;
    LODWORD(v9) = 240;
    LODWORD(v8) = 8;
    result = NsiGetAllParameters(
               1LL,
               (__int64)ModuleIdFromFamily,
               7LL,
               (__int64)&InterfaceLuid,
               v8,
               (__int64)v15,
               v9,
               (__int64)v14,
               v10,
               (__int64)v13,
               v11);
    if ( result >= 0 )
    {
      if ( v14[1] == CurrentThreadCompartmentId )
      {
        FillIpInterfaceRow(v4, a2, &InterfaceLuid, (__int64)v15, (__int64)v14, v13);
        return 0;
      }
      else
      {
        return -1073741275;
      }
    }
    return result;
  }
  v6 = *(_DWORD *)(a2 + 16);
  if ( !v6 )
  {
    return -1073741811;
  }
  result = ConvertInterfaceIndexToLuid(v6, &InterfaceLuid);
  if ( result >= 0 )
  {
    goto LABEL_6;
  }
  return result;
}

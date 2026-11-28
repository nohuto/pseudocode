/*
 * XREFs of InternalRegisterChangeNotification @ 0x1C00BCE64
 * Callers:
 *     NetioRegisterAddressChangeNotification @ 0x1C00BCA64 (NetioRegisterAddressChangeNotification.c)
 *     NotifyIpInterfaceChange @ 0x1C00BCB18 (NotifyIpInterfaceChange.c)
 * Callees:
 *     ValidateAddressFamily @ 0x1C00BCF4C (ValidateAddressFamily.c)
 */

__int64 __fastcall InternalRegisterChangeNotification(__int64 a1, __int64 a2)
{
  __int16 v3; // si
  int v4; // edi
  __int64 v5; // rdx
  __int16 v6; // cx
  __int64 v7; // r8
  __int64 result; // rax

  v3 = a1;
  v4 = 0;
  if ( !(unsigned __int8)ValidateAddressFamily(a1) || !v5 || !v7 )
    return 87LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 24) = 0LL;
  if ( v6 == 23
    || (result = NsiRegisterChangeNotification(&NPI_MS_IPV4_MODULEID, *(unsigned int *)(v5 + 8)), v4 = result, v3 != 2) )
  {
    result = NsiRegisterChangeNotification(&NPI_MS_IPV6_MODULEID, *(unsigned int *)(a2 + 8));
    if ( v3 != 23 )
    {
      if ( v4 >= 0 || (int)result >= 0 )
        return 0LL;
      else
        return (unsigned int)v4;
    }
  }
  return result;
}

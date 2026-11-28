/*
 * XREFs of InternalRegisterChangeNotification @ 0x1C00C778C
 * Callers:
 *     NotifyIpInterfaceChange @ 0x1C00C7518 (NotifyIpInterfaceChange.c)
 *     NetioRegisterAddressChangeNotification @ 0x1C00C76BC (NetioRegisterAddressChangeNotification.c)
 * Callees:
 *     ValidateAddressFamily @ 0x1C00C7B20 (ValidateAddressFamily.c)
 */

__int64 __fastcall InternalRegisterChangeNotification(__int16 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // esi
  __int64 v6; // rdx
  __int16 v7; // cx
  __int64 v8; // r8
  __int64 result; // rax

  v2 = 0;
  v3 = 0;
  if ( !(unsigned __int8)ValidateAddressFamily() || !v6 || !v8 )
    return 87LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 24) = 0LL;
  if ( v7 == 23
    || (result = NsiRegisterChangeNotification(&NPI_MS_IPV4_MODULEID, *(unsigned int *)(v6 + 8)), v3 = result, a1 != 2) )
  {
    result = NsiRegisterChangeNotification(&NPI_MS_IPV6_MODULEID, *(unsigned int *)(a2 + 8));
    if ( a1 != 23 )
    {
      if ( v3 < 0 )
      {
        if ( (int)result < 0 )
          return (unsigned int)v3;
        return v2;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}

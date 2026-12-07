/*
 * XREFs of Ipv6pConfigureIscsiInterface
 * Callers:
 *     Ipv6pAddressInterface
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_V4MAPPED
 *     IppConfigureIscsiAddress
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     memmove
 *     NetioAllocateAndGetIbftTable
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  char *v4; // rdi
  int v5; // ebx
  __int128 v7; // xmm0
  void *v8; // rcx
  unsigned int v9; // [rsp+30h] [rbp-50h] BYREF
  PVOID P; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  _BYTE v13[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  P = 0LL;
  v9 = 0;
  memmove(v13, (const void *)(v1 + 324), *(unsigned __int8 *)(v1 + 10));
  IbftTable = NetioAllocateAndGetIbftTable((__int64)v13, *(unsigned __int8 *)(v1 + 10), &P, &v9, 23);
  v4 = (char *)P;
  if ( IbftTable >= 0 )
  {
    v7 = *(_OWORD *)((char *)P + 6);
    v11 = *(_QWORD *)(a1 + 16);
    v12 = v7;
    v5 = IppConfigureIscsiAddress((volatile signed __int32 *)a1, (__int64)&v11, (__int64)P);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
      {
        v5 = -1073741811;
      }
      else
      {
        v5 = IppConfigureIscsiTargetAndDefaultRoutes((__int64 *)a1, (__int64)v4, v9, v8);
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v5;
}

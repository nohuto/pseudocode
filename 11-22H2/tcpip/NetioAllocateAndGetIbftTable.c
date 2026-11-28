/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C0095368
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C0095214 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00952B4 (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01672F0 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, __int64 *a3, _DWORD *a4, __int16 a5)
{
  __int64 v5; // rbx
  int v7; // esi
  __int64 Pool2; // rax
  int AllParameters; // edi
  __int64 result; // rax

  v5 = 0LL;
  v7 = 0;
  while ( 1 )
  {
    if ( v5 )
      ExFreePoolWithTag((PVOID)v5, 0);
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(54 * v7 + 102), 544499022LL);
    v5 = Pool2;
    if ( !Pool2 )
      break;
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, a2, Pool2, 54 * v7 + 102, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
      goto LABEL_6;
    if ( AllParameters == 261 )
      ++v7;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 6)) )
    {
      AllParameters = -1073741275;
LABEL_6:
      ExFreePoolWithTag((PVOID)v5, 0);
      goto LABEL_7;
    }
    if ( AllParameters != 261 )
      goto LABEL_8;
  }
  AllParameters = -1073741670;
LABEL_7:
  v5 = 0LL;
  v7 = 0;
LABEL_8:
  *a4 = v7;
  result = (unsigned int)AllParameters;
  *a3 = v5;
  return result;
}

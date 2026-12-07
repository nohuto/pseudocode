/*
 * XREFs of NetioAllocateAndGetIbftTable
 * Callers:
 *     Ipv4pConfigureIscsiInterface
 *     Ipv6pConfigureIscsiInterface
 *     WfpAleValidateISCSIEndPoint
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  char *v5; // rbx
  int v7; // esi
  char *Pool2; // rax
  int AllParameters; // edi
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-28h]

  v5 = 0LL;
  v7 = 0;
  while ( 1 )
  {
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(54 * v7 + 102), ' teN');
    v5 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    LODWORD(v17) = 0;
    LODWORD(v16) = 0;
    LODWORD(v15) = 54 * v7 + 102;
    LODWORD(v14) = a2;
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, v14, (__int64)Pool2, v15, 0LL, v16, 0LL, v17);
    if ( AllParameters < 0 )
    {
      goto LABEL_6;
    }
    if ( AllParameters == 261 )
    {
      ++v7;
    }
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 6)) )
    {
      AllParameters = -1073741275;
LABEL_6:
      ExFreePoolWithTag(v5, 0);
      goto LABEL_7;
    }
    if ( AllParameters != 261 )
    {
      goto LABEL_8;
    }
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

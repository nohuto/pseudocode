/*
 * XREFs of IoGetLegacyVetoList
 * Callers:
 *     ExpQueryLegacyDriverInformation
 *     PnpProcessQueryRemoveAndEject
 *     PnprLegacyDeviceDriversPresent
 *     PopFilterCapabilities
 * Callees:
 *     ExFreePoolWithTag
 *     IopAppendLegacyVeto
 *     IopGetLegacyVetoListDeviceNode
 *     IopGetLegacyVetoListDrivers
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall IoGetLegacyVetoList(const void **a1, _DWORD *a2)
{
  bool v4; // zf
  __int64 result; // rax
  const void *v6[2]; // [rsp+20h] [rbp-30h] BYREF
  const void **v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+38h] [rbp-18h]
  int v9; // [rsp+3Ch] [rbp-14h]
  _DWORD *v10; // [rsp+40h] [rbp-10h]
  unsigned int *v11; // [rsp+48h] [rbp-8h]
  unsigned int v12; // [rsp+60h] [rbp+10h] BYREF

  v9 = 0;
  HIDWORD(v6[0]) = 0;
  if ( a1 )
  {
    *a1 = 0LL;
  }
  v4 = PnPInitialized == 0;
  *a2 = 0;
  v12 = 0;
  if ( v4 )
  {
    return 0LL;
  }
  v7 = a1;
  v11 = &v12;
  v8 = 0;
  v10 = a2;
  IopGetLegacyVetoListDrivers((__int64)&v7);
  result = v12;
  if ( (v12 & 0x80000000) != 0 )
  {
    goto LABEL_14;
  }
  if ( !*a2 )
  {
    PpDevNodeLockTree(0);
    IopGetLegacyVetoListDeviceNode((__int64)IopRootDeviceNode, (__int64)&v7);
    PpDevNodeUnlockTree(0);
    result = v12;
  }
  if ( (int)result < 0 )
  {
    goto LABEL_14;
  }
  if ( *a2 && a1 )
  {
    LODWORD(v6[0]) = 0x20000;
    v6[1] = &word_14088DF10;
    IopAppendLegacyVeto(&v7, v6);
    result = v12;
  }
  if ( (int)result < 0 )
  {
LABEL_14:
    if ( a1 )
    {
      if ( *a1 )
      {
        ExFreePoolWithTag((PVOID)*a1, 0);
        result = v12;
        *a1 = 0LL;
      }
    }
  }
  return result;
}

/*
 * XREFs of RaidGetStorageAdapterFruIdProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidGetStorageAdapterFruIdProperty(__int64 a1, _IRP *a2, size_t *a3)
{
  int v7; // esi
  __int64 v8; // rcx
  size_t v9; // rax
  _BYTE v10[8]; // [rsp+28h] [rbp-C0h] BYREF
  _BYTE Src[144]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v10, 0, 0x90uLL);
  if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 19) )
  {
    return 3221225659LL;
  }
  memset_0(a2, 0, *a3);
  if ( *a3 >= 8 )
  {
    if ( *a3 >= 0x10 )
    {
      v7 = RaCallMiniportAdapterControl(a1 + 336);
      if ( v7 < 0 )
      {
        goto LABEL_9;
      }
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( Src[v8] );
      v9 = (unsigned int)(v8 + 12);
      *(_DWORD *)&a2->Type = 16;
      *(_DWORD *)(&a2->Size + 1) = v9;
      if ( *a3 >= v9 )
      {
        LODWORD(a2->MdlAddress) = v8;
        memmove((char *)&a2->MdlAddress + 4, Src, (unsigned int)v8);
        return (unsigned int)v7;
      }
    }
    else
    {
      *(_DWORD *)&a2->Type = 16;
      *(_DWORD *)(&a2->Size + 1) = 16;
    }
    *a3 = 8LL;
    return 0LL;
  }
  v7 = -1073741789;
LABEL_9:
  *a3 = 0LL;
  return (unsigned int)v7;
}

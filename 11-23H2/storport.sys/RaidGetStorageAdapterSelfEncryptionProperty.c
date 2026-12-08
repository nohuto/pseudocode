/*
 * XREFs of RaidGetStorageAdapterSelfEncryptionProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidGetStorageAdapterSelfEncryptionProperty(__int64 a1, _IRP *a2, size_t *a3)
{
  size_t v6; // r8
  size_t v7; // rax
  char v9; // r14
  int TcgProperties; // eax
  _OWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF

  v6 = *a3;
  memset(v11, 0, sizeof(v11));
  memset_0(a2, 0, v6);
  v7 = *a3;
  if ( *a3 < 8 )
  {
    *a3 = 0LL;
    return 3221225507LL;
  }
  if ( v7 >= 0xC )
  {
    if ( v7 >= 0x10 )
    {
      v9 = 1;
      if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
      {
        return 2147483665LL;
      }
      TcgProperties = RaidGetTcgProperties(a1, (char *)v11);
      *(_DWORD *)&a2->Type = 16;
      *(_DWORD *)(&a2->Size + 1) = 16;
      if ( TcgProperties >= 0 && **(_DWORD **)(a1 + 6016) == 512 )
      {
        HIDWORD(a2->MdlAddress) = 2;
      }
      else
      {
        v9 = 0;
      }
      LOBYTE(a2->MdlAddress) = v9;
      *a3 = 16LL;
      *(_DWORD *)(a1 + 128) &= ~1u;
    }
    else
    {
      *(_DWORD *)&a2->Type = 12;
      *(_DWORD *)(&a2->Size + 1) = 12;
      LOBYTE(a2->MdlAddress) = 0;
      *a3 = 12LL;
    }
  }
  else
  {
    *(_DWORD *)&a2->Type = 16;
    *(_DWORD *)(&a2->Size + 1) = 16;
    *a3 = 8LL;
  }
  return 0LL;
}

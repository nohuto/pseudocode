/*
 * XREFs of StorResetMFND
 * Callers:
 *     RaidAdapterReconfigureMFND
 * Callees:
 *     memset_0
 *     StorSendMFNDCommand
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorResetMFND(__int64 a1, char a2, _DWORD *a3)
{
  char v6; // di
  __int64 result; // rax
  unsigned int v8; // esi
  char v9; // [rsp+28h] [rbp-80h]
  _OWORD v10[3]; // [rsp+60h] [rbp-48h] BYREF
  char v11; // [rsp+98h] [rbp-10h]
  unsigned int v12; // [rsp+9Ch] [rbp-Ch]

  v6 = 0;
  memset_0(v10, 0, 0x40uLL);
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 5960) != 1 )
  {
    result = StorSetMFNDOperationPrivilege(a1, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = 1;
  }
  LOBYTE(v12) = 3;
  v12 = v12 & 0xF0FFFFFF | 0x1000000;
  LODWORD(v10[0]) = 209;
  v11 = a2;
  v8 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v10, v9, 0, 1, 0x3Cu, 0LL, a3);
  if ( v6 )
  {
    StorSetMFNDOperationPrivilege(a1, 0);
  }
  return v8;
}

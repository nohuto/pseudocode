/*
 * XREFs of SeDuplicateTokenAndAddOriginClaim
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     ObfDereferenceObject
 *     SepAddTokenOriginClaim
 *     SepDuplicateToken
 */

__int64 __fastcall SeDuplicateTokenAndAddOriginClaim(__int64 a1, _DWORD *a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  void *v9; // rcx
  void *v10; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  __int128 v14; // [rsp+68h] [rbp-18h]

  v10 = 0LL;
  v13 = 0;
  v11[1] = 0LL;
  v12 = 0;
  v11[2] = 0LL;
  v11[0] = 48LL;
  v14 = 0LL;
  v7 = SepDuplicateToken(a1, (__int64)v11, 0, 1, 0, 0, 0, (__int64 *)&v10);
  if ( v7 < 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    v7 = SepAddTokenOriginClaim(a2, a3, (__int64)v10, 1);
    if ( v7 >= 0 )
    {
      *a4 = v10;
      return (unsigned int)v7;
    }
    v9 = v10;
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  return (unsigned int)v7;
}

/*
 * XREFs of VerifyPackagePublisherA @ 0x18015E840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180161050 @ 0x180161050 (sub_180161050.c)
 *     sub_1801612B8 @ 0x1801612B8 (sub_1801612B8.c)
 */

__int64 __fastcall VerifyPackagePublisherA(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  char *v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1 && (v7 = 0, (unsigned __int8)sub_180161050(a1, &v7, a3, a1)) )
  {
    if ( a2 )
      *a2 = ((unsigned __int8)sub_1801612B8(v5, "OID.2.25.311729368913984317654407730594956997722=1") != 0) + 1;
  }
  else
  {
    return 87;
  }
  return v3;
}

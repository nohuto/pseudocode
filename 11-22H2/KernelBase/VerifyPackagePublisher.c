/*
 * XREFs of VerifyPackagePublisher @ 0x1800A7C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7C94 @ 0x1800A7C94 (sub_1800A7C94.c)
 *     sub_1800A7CD0 @ 0x1800A7CD0 (sub_1800A7CD0.c)
 */

__int64 __fastcall VerifyPackagePublisher(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  const WCHAR *v5; // r9
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1 && (v7 = 0, (unsigned __int8)sub_1800A7C94(a1, &v7, a3, a1)) )
  {
    if ( a2 )
      *a2 = ((unsigned __int8)sub_1800A7CD0(v5, L"OID.2.25.311729368913984317654407730594956997722=1") != 0) + 1;
  }
  else
  {
    return 87;
  }
  return v3;
}

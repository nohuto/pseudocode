/*
 * XREFs of FlpQueryOid @ 0x1C00A9174
 * Callers:
 *     FlQueryInterface @ 0x1C00A9100 (FlQueryInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 */

__int64 __fastcall FlpQueryOid(__int64 *a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = 0;
  result = FlpNdisRequest(
             *(_QWORD *)(v1 + 48),
             *((_DWORD *)a1 + 2),
             0,
             *((_DWORD *)a1 + 4),
             a1[3],
             *((_DWORD *)a1 + 8),
             (__int64)&v4);
  if ( (_DWORD)result == -1073741789 )
    *((_DWORD *)a1 + 8) = v4;
  return result;
}

/*
 * XREFs of NtfsRepairClearAllFileNameFlags
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     NtfsRepairSetFileNameFlags
 */

__int64 __fastcall NtfsRepairClearAllFileNameFlags(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int *v6; // rbx
  __int64 result; // rax
  bool i; // zf
  unsigned __int64 v12; // [rsp+30h] [rbp-28h]

  v6 = (unsigned int *)(a3 + *(unsigned __int16 *)(a3 + 20));
  result = *v6;
  for ( i = (_DWORD)result == 48; (unsigned int)result <= 0x30; i = (_DWORD)result == 48 )
  {
    if ( i && (*((_BYTE *)v6 + *((unsigned __int16 *)v6 + 10) + 65) & 3) != 0 )
    {
      LOBYTE(v12) = 0;
      NtfsRepairSetFileNameFlags(a1, a2, (LARGE_INTEGER *)a3, (__int64)v6, a4, a5, v12);
    }
    v6 = (unsigned int *)((char *)v6 + v6[1]);
    result = *v6;
  }
  return result;
}

/*
 * XREFs of MiReturnVadQuota
 * Callers:
 *     MiFinishVadDeletion
 * Callees:
 *     MiVadPureReserve
 *     PsReturnProcessNonPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

__int64 __fastcall MiReturnVadQuota(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 result; // rax

  v6 = *(unsigned int *)(a1 + 52);
  LODWORD(v6) = v6 & 0x7FFFFFFF;
  v7 = v6 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31);
  result = 0x7FFFFFFFDLL;
  if ( v7 >= 0x7FFFFFFFDLL )
  {
    if ( v7 == 0x7FFFFFFFDLL )
    {
      return PsReturnProcessNonPagedPoolQuota(a2, 0x40uLL);
    }
  }
  else
  {
    result = PsReturnProcessNonPagedPoolQuota(a2, 0x88uLL);
    if ( a3 )
    {
      result = MiVadPureReserve(a1);
      if ( !(_DWORD)result )
      {
        return PsReturnProcessPagedPoolQuota(
                 a2,
                 8
               * ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32))
                - (*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)))
               + 8);
      }
    }
  }
  return result;
}

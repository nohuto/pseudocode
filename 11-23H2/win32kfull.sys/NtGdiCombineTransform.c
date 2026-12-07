/*
 * XREFs of NtGdiCombineTransform
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCombineTransform
 */

__int64 __fastcall NtGdiCombineTransform(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h]
  __int128 v8; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  result = (unsigned int)ProbeAndConvertXFORM(a2, (__int64)&v10) && (unsigned int)ProbeAndConvertXFORM(a3, (__int64)&v8);
  if ( (_DWORD)result )
  {
    result = GreCombineTransform((__int64)&v6, (__int64)&v10, (__int64)&v8);
    if ( (_DWORD)result )
    {
      if ( a1 >= MmUserProbeAddress )
      {
        a1 = MmUserProbeAddress;
      }
      *(_OWORD *)a1 = v6;
      *(_QWORD *)(a1 + 16) = v7;
    }
  }
  return result;
}

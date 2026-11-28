/*
 * XREFs of EfsGenerateIV @ 0x1C006CF04
 * Callers:
 *     EfsRead @ 0x1C003E4A0 (EfsRead.c)
 *     EfsUpdateIV @ 0x1C003E53C (EfsUpdateIV.c)
 *     EfsWrite @ 0x1C006D3C0 (EfsWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EfsGenerateIV(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(LARGE_INTEGER *, _QWORD *, __int64 *, __int128 *, __int64, int); // rax
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 4) == 26113 || *(_DWORD *)(a1 + 4) == 26115 || *(_DWORD *)(a1 + 4) == 26116 )
    goto LABEL_12;
  if ( *(_DWORD *)(a1 + 4) != 26126 && *(_DWORD *)(a1 + 4) != 26128 )
  {
    result = 0x20000000LL;
    if ( *(_DWORD *)(a1 + 4) == 536897040 || *(_DWORD *)(a1 + 4) == 1073767952 )
    {
      result = *(_QWORD *)(a1 + 56) + a2 / 512;
      *a3 = result;
LABEL_13:
      a3[1] = 0LL;
      return result;
    }
LABEL_12:
    *a3 = a2 + *(_QWORD *)(a1 + 56);
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v5[1] = 0LL;
    v4 = *(__int64 (__fastcall **)(LARGE_INTEGER *, _QWORD *, __int64 *, __int128 *, __int64, int))(a1 + 16);
    v5[0] = a2;
    v6 = 0LL;
    return v4(&Timeout, v5, a3, &v6, a1, 16);
  }
  else
  {
    *a3 = a2 + *(_QWORD *)(a1 + 56);
    a3[1] = a2 + *(_QWORD *)(a1 + 64);
  }
  return result;
}

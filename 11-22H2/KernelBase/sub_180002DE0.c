/*
 * XREFs of sub_180002DE0 @ 0x180002DE0
 * Callers:
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 *     sub_180002AB8 @ 0x180002AB8 (sub_180002AB8.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180002EDC @ 0x180002EDC (sub_180002EDC.c)
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180002DE0(HLOCAL *a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rax
  int v6; // eax
  HLOCAL v7; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  int v12; // r14d
  HLOCAL hMem; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  _WORD v15[256]; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  hMem = 0LL;
  v15[0] = 0;
  v14 = 0LL;
  v4 = sub_180002EDC(a2, v15, 256LL, &v14);
  if ( v4 < 0 )
  {
LABEL_21:
    sub_180003074(a2);
    return (unsigned int)v4;
  }
  v5 = v14;
  if ( v14 > 0x100 )
  {
    while ( 1 )
    {
      v11 = v5;
      v4 = sub_180002F2C(&hMem, 0LL, v5 - 1);
      if ( v4 < 0 )
      {
        v9 = (unsigned int)v4;
        v10 = 187LL;
        goto LABEL_19;
      }
      v7 = hMem;
      v12 = sub_180002EDC(a2, hMem, v11, &v14);
      if ( v12 < 0 )
        break;
      v5 = v14;
      if ( v14 <= v11 )
        goto LABEL_5;
    }
    if ( v7 )
      LocalFree(v7);
    v4 = v12;
    goto LABEL_21;
  }
  v6 = sub_180002F2C(&hMem, v15, v14 - 1);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = (unsigned int)v6;
    v10 = 176LL;
LABEL_19:
    sub_180013598(retaddr, v10, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h", v9);
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_21;
  }
  v7 = hMem;
LABEL_5:
  if ( a1 == &hMem )
  {
    if ( v7 )
      LocalFree(v7);
  }
  else
  {
    sub_180024FB8(a1, v7);
  }
  sub_180003074(a2);
  return 0LL;
}

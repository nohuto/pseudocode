/*
 * XREFs of sub_1800F05D0 @ 0x1800F05D0
 * Callers:
 *     sub_1800E8DDC @ 0x1800E8DDC (sub_1800E8DDC.c)
 * Callees:
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E88C8 @ 0x1800E88C8 (sub_1800E88C8.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F05D0(__int64 a1, __int64 a2, unsigned int a3, const WCHAR *a4, unsigned __int16 a5)
{
  int v9; // eax
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rbx
  _QWORD *v13; // rax
  int v14; // ebx
  int v15; // eax
  CHAR *v16; // [rsp+40h] [rbp-258h] BYREF
  void *v17; // [rsp+48h] [rbp-250h] BYREF
  CHAR MultiByteStr; // [rsp+50h] [rbp-248h] BYREF

  v9 = WideCharToMultiByte(0xFDE9u, 0, a4, a5, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v9;
  if ( v9 > 0 )
  {
    v16 = 0LL;
    lpMultiByteStr = &MultiByteStr;
    if ( (unsigned __int64)v9 <= 0x200
      || (v13 = sub_1800E88C8(&v17, 0LL, v9 + 1),
          sub_1800EAF10(&v16, v13),
          sub_1800EACFC(&v17),
          (lpMultiByteStr = v16) != 0LL) )
    {
      v15 = WideCharToMultiByte(0xFDE9u, 0, a4, a5, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      if ( v15 > 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, CHAR *, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
                *(_QWORD *)(a1 + 8),
                a2,
                a3,
                lpMultiByteStr,
                v15);
        if ( v14 >= 0 )
          v14 = 0;
        else
          *(_DWORD *)a1 = 2303;
      }
      else
      {
        *(_DWORD *)a1 = 2340;
        v14 = -2147219164;
      }
    }
    else
    {
      *(_DWORD *)a1 = 2341;
      v14 = -2147219163;
    }
    sub_1800EACFC((void **)&v16);
    return (unsigned int)v14;
  }
  else
  {
    *(_DWORD *)a1 = 2340;
    return 2147748132LL;
  }
}

/*
 * XREFs of ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1802914A4
 * Callers:
 *     SerializeLinkToText @ 0x180291A94 (SerializeLinkToText.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1804010D0 (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BinaryToText(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // r14d
  int v6; // ebx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  HLOCAL v9; // r13
  unsigned int v10; // esi
  _WORD *v11; // rdi
  int v12; // ebp
  unsigned int v13; // r15d
  unsigned __int8 *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  char v18; // al
  HLOCAL hMem; // [rsp+30h] [rbp-268h] BYREF
  __int64 v21; // [rsp+38h] [rbp-260h]
  _DWORD v22[4]; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v23[512]; // [rsp+50h] [rbp-248h] BYREF

  v4 = a3;
  v21 = a2;
  v6 = -2147024809;
  if ( a2 && a4 )
  {
    *a4 = 0LL;
    v7 = 8LL * a3;
    if ( v7 > 0xFFFFFFFF )
      return (unsigned int)-2147024362;
    v8 = (unsigned int)(v7 + 4);
    if ( (unsigned int)v8 < (unsigned int)v7 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>((void *)v8, 0x40u, (unsigned int)v8 / 6 + 1, &hMem);
      if ( v6 >= 0 )
      {
        v9 = hMem;
        v10 = 0;
        v11 = hMem;
        v12 = 0;
        while ( v4 )
        {
          v13 = v4;
          if ( v4 > 0x200 )
            v13 = 512;
          v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _DWORD *))(*(_QWORD *)v21 + 24LL))(
                 v21,
                 v23,
                 v13,
                 v22);
          if ( v6 >= 0 )
          {
            if ( v13 != v22[0] )
            {
              v6 = -2147467259;
LABEL_20:
              LocalFree(v9);
              return (unsigned int)v6;
            }
            v14 = v23;
            v15 = v13;
            do
            {
              v16 = *v14 << v12;
              v12 += 2;
              v17 = v16 | v10;
              LOBYTE(v16) = v17;
              v10 = v17 >> 6;
              *v11++ = aAbcdefghijklmn[v16 & 0x3F];
              if ( v12 >= 6 )
              {
                v18 = v10;
                v10 >>= 6;
                *v11++ = aAbcdefghijklmn[v18 & 0x3F];
                v12 -= 6;
              }
              ++v14;
              --v15;
            }
            while ( v15 );
            v9 = hMem;
          }
          v4 -= v13;
          if ( v6 < 0 )
            goto LABEL_20;
        }
        if ( v12 )
          *v11++ = aAbcdefghijklmn[v10 & 0x3F];
        *v11 = 0;
        *a4 = v9;
      }
    }
  }
  return (unsigned int)v6;
}

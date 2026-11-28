/*
 * XREFs of SHCreateStdEnumFmtEtcEx @ 0x1801E616C
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x18027BAA0 (-EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateStdEnumFmtEtc @ 0x1801E60B0 (SHCreateStdEnumFmtEtc.c)
 */

__int64 __fastcall SHCreateStdEnumFmtEtcEx(size_t Count, FORMATETC *a2, __int64 a3, IEnumFORMATETC **a4)
{
  FORMATETC *v4; // rdi
  unsigned int v5; // r14d
  FORMATETC *v6; // r13
  HRESULT v7; // ebx
  unsigned int v8; // r15d
  _DWORD *v9; // r12
  UINT i; // esi
  __int64 v11; // rax
  FORMATETC *v12; // rcx
  _DWORD *v13; // rdx
  UINT v14; // ebp
  unsigned __int64 v15; // rax
  FORMATETC *v16; // rax
  LPVOID *p_ptd; // r13
  __int64 v18; // r14
  FORMATETC *v19; // r12
  FORMATETC *v20; // rcx
  __int64 v21; // r8
  _DWORD *v22; // rdx
  __int64 v23; // rax
  unsigned int v25; // [rsp+30h] [rbp-A8h]
  _DWORD *v26; // [rsp+38h] [rbp-A0h]
  __int64 v29; // [rsp+50h] [rbp-88h] BYREF
  __int16 v30; // [rsp+58h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-78h]
  char v32[8]; // [rsp+78h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = Count;
  v6 = a2;
  v25 = Count;
  if ( a3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &v29);
    if ( v7 < 0 )
    {
LABEL_33:
      if ( v7 == -2147024882 || v7 == -2147024362 )
        return (unsigned int)v7;
      goto LABEL_35;
    }
    v8 = v5;
    v26 = calloc(v5, 4uLL);
    v9 = v26;
    if ( !v26 )
      return (unsigned int)-2147024882;
    for ( i = 0; ; ++i )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, char *))(*(_QWORD *)v29 + 24LL))(
              v29,
              1LL,
              &v30,
              v32);
      if ( (_DWORD)v11 )
        break;
      if ( v5 )
      {
        v12 = v6;
        v13 = v26;
        while ( *v13 || v12->cfFormat != v30 )
        {
          v11 = (unsigned int)(v11 + 1);
          ++v13;
          ++v12;
          if ( (unsigned int)v11 >= v5 )
            goto LABEL_13;
        }
        v26[v11] = 1;
        --v8;
      }
LABEL_13:
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29);
    v14 = i + v8;
    if ( i + v8 < v8 )
    {
      v14 = -1;
    }
    else
    {
      v15 = 32LL * v14;
      if ( v15 <= 0xFFFFFFFF )
      {
        v7 = 0;
        v16 = (FORMATETC *)LocalAlloc(0x40u, (unsigned int)v15);
        v4 = v16;
        if ( v16 )
        {
          if ( i )
          {
            p_ptd = (LPVOID *)&v16->ptd;
            v18 = i;
            v19 = v16;
            do
            {
              (*(void (__fastcall **)(__int64, __int64, FORMATETC *, char *))(*(_QWORD *)v29 + 24LL))(
                v29,
                1LL,
                v19,
                v32);
              CoTaskMemFree(*p_ptd);
              *p_ptd = 0LL;
              ++v19;
              p_ptd += 4;
              --v18;
            }
            while ( v18 );
            v5 = v25;
            v9 = v26;
            v6 = a2;
          }
          if ( v8 && v5 )
          {
            v20 = v6;
            v21 = v5;
            v22 = v9;
            do
            {
              if ( !*v22 && i <= v14 )
              {
                v23 = i++;
                *(_OWORD *)&v4[v23].cfFormat = *(_OWORD *)&v20->cfFormat;
                *(_OWORD *)&v4[v23].dwAspect = *(_OWORD *)&v20->dwAspect;
              }
              ++v22;
              ++v20;
              --v21;
            }
            while ( v21 );
          }
        }
        else
        {
          v7 = -2147024882;
        }
LABEL_32:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        free(v9);
        if ( v7 >= 0 )
          goto LABEL_36;
        goto LABEL_33;
      }
    }
    v7 = -2147024362;
    goto LABEL_32;
  }
LABEL_35:
  v4 = v6;
  v14 = v5;
LABEL_36:
  v7 = SHCreateStdEnumFmtEtc(v14, v4, a4);
  if ( v4 != v6 )
    LocalFree(v4);
  return (unsigned int)v7;
}

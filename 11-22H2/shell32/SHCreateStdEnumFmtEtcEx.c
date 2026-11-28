/*
 * XREFs of SHCreateStdEnumFmtEtcEx @ 0x18024697C
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802C0C40 (-EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateStdEnumFmtEtc @ 0x1802468C0 (SHCreateStdEnumFmtEtc.c)
 */

__int64 __fastcall SHCreateStdEnumFmtEtcEx(size_t Count, FORMATETC *a2, __int64 a3, IEnumFORMATETC **a4)
{
  FORMATETC *v4; // rsi
  unsigned int v5; // ebp
  FORMATETC *v6; // r13
  HRESULT v7; // ebx
  unsigned int v8; // r15d
  _DWORD *v9; // r12
  UINT i; // r14d
  __int64 v11; // rax
  FORMATETC *v12; // rcx
  _DWORD *v13; // rdx
  __int64 v14; // rax
  UINT v15; // edi
  unsigned __int64 v16; // rax
  FORMATETC *v17; // rax
  LPVOID *p_ptd; // r12
  __int64 v19; // rbp
  FORMATETC *v20; // r13
  FORMATETC *v21; // rcx
  __int64 v22; // r8
  _DWORD *v23; // rdx
  __int64 v24; // rax
  unsigned int v26; // [rsp+30h] [rbp-A8h]
  _DWORD *v27; // [rsp+38h] [rbp-A0h]
  __int64 v30; // [rsp+50h] [rbp-88h] BYREF
  __int16 v31; // [rsp+58h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-78h]
  char v33[8]; // [rsp+78h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = Count;
  v6 = a2;
  v26 = Count;
  if ( a3 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &v30);
    if ( v7 < 0 )
    {
LABEL_33:
      if ( v7 == -2147024882 || v7 == -2147024362 )
        return (unsigned int)v7;
      goto LABEL_35;
    }
    v8 = v5;
    v27 = calloc(v5, 4uLL);
    v9 = v27;
    if ( !v27 )
      return (unsigned int)-2147024882;
    for ( i = 0; ; ++i )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, char *))(*(_QWORD *)v30 + 24LL))(
              v30,
              1LL,
              &v31,
              v33);
      if ( (_DWORD)v11 )
        break;
      if ( v5 )
      {
        v12 = v6;
        v13 = v27;
        while ( *v13 || v12->cfFormat != v31 )
        {
          v11 = (unsigned int)(v11 + 1);
          ++v13;
          ++v12;
          if ( (unsigned int)v11 >= v5 )
            goto LABEL_13;
        }
        v27[v11] = 1;
        --v8;
      }
LABEL_13:
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 40LL))(v30);
    v14 = i + v8;
    if ( (unsigned int)v14 < v8 )
    {
      v15 = -1;
    }
    else
    {
      v15 = i + v8;
      v16 = 32 * v14;
      if ( v16 <= 0xFFFFFFFF )
      {
        v7 = 0;
        v17 = (FORMATETC *)LocalAlloc(0x40u, (unsigned int)v16);
        v4 = v17;
        if ( v17 )
        {
          if ( i )
          {
            p_ptd = (LPVOID *)&v17->ptd;
            v19 = i;
            v20 = v17;
            do
            {
              (*(void (__fastcall **)(__int64, __int64, FORMATETC *, char *))(*(_QWORD *)v30 + 24LL))(
                v30,
                1LL,
                v20,
                v33);
              CoTaskMemFree(*p_ptd);
              *p_ptd = 0LL;
              ++v20;
              p_ptd += 4;
              --v19;
            }
            while ( v19 );
            v5 = v26;
            v9 = v27;
            v6 = a2;
          }
          if ( v8 && v5 )
          {
            v21 = v6;
            v22 = v5;
            v23 = v9;
            do
            {
              if ( !*v23 && i <= v15 )
              {
                v24 = i++;
                *(_OWORD *)&v4[v24].cfFormat = *(_OWORD *)&v21->cfFormat;
                *(_OWORD *)&v4[v24].dwAspect = *(_OWORD *)&v21->dwAspect;
              }
              ++v23;
              ++v21;
              --v22;
            }
            while ( v22 );
          }
        }
        else
        {
          v7 = -2147024882;
        }
LABEL_32:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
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
  v15 = v5;
LABEL_36:
  v7 = SHCreateStdEnumFmtEtc(v15, v4, a4);
  if ( v4 != v6 )
    LocalFree(v4);
  return (unsigned int)v7;
}

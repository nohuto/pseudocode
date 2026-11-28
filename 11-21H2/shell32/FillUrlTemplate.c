/*
 * XREFs of FillUrlTemplate @ 0x18059D764
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x180298BE8 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18000E95C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18000EC3C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180116224 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x18059DAAC (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x18059DBF4 (UrlEncode.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall FillUrlTemplate(const unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const unsigned __int16 *v6; // rdi
  int v7; // ebx
  unsigned __int16 v8; // ax
  bool v9; // sf
  _WORD *v10; // rsi
  int v11; // r14d
  unsigned int v12; // esi
  const WCHAR *v13; // rcx
  UINT v14; // eax
  OLECHAR *v15; // rcx
  UINT v16; // eax
  UINT v17; // eax
  int String_ErrorIfNotFound; // eax
  unsigned __int16 i; // ax
  BSTR pbstr; // [rsp+20h] [rbp-40h] BYREF
  _WORD *v22; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25[4]; // [rsp+40h] [rbp-20h] BYREF

  v6 = a1;
  *a5 = 0LL;
  v7 = 0;
  memset(v25, 0, 24);
  v8 = *a1;
  if ( !*a1 )
  {
LABEL_46:
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v25,
           a5);
    goto LABEL_47;
  }
  do
  {
    v9 = v7 < 0;
    if ( v7 )
      goto LABEL_45;
    v10 = v6 + 1;
    if ( v8 != 123 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v25, v6++, 1uLL);
      goto LABEL_43;
    }
    ++v6;
    if ( *v10 )
    {
      v11 = 0;
      if ( a2 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v23);
        if ( v7 >= 0 )
        {
          v12 = 0;
          while ( v7 >= 0 )
          {
            if ( v12 >= v23 )
              goto LABEL_35;
            pbstr = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v12, &pbstr);
            if ( v7 < 0 )
              goto LABEL_33;
            v13 = pbstr;
            if ( pbstr )
            {
              v14 = SysStringLen(pbstr);
              v13 = pbstr;
            }
            else
            {
              v14 = 0;
            }
            if ( StrCmpNCW(v13, v6, v14) )
              goto LABEL_33;
            v15 = pbstr;
            if ( pbstr )
            {
              v16 = SysStringLen(pbstr);
              v15 = pbstr;
            }
            else
            {
              v16 = 0;
            }
            if ( v6[v16] != 125 )
            {
              if ( v15 )
              {
                v17 = SysStringLen(v15);
                v15 = pbstr;
              }
              else
              {
                v17 = 0;
              }
              if ( v6[v17] != 63 )
                goto LABEL_34;
            }
            v22 = 0LL;
            String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, v15, &v22);
            v7 = String_ErrorIfNotFound;
            if ( String_ErrorIfNotFound == -2147023728 )
            {
              v7 = 0;
              goto LABEL_27;
            }
            if ( String_ErrorIfNotFound >= 0 )
            {
LABEL_27:
              if ( v22 && *v22 )
              {
                v24 = 0LL;
                v7 = UrlEncode(v22, &v24);
                if ( v7 >= 0 )
                {
                  v11 = 1;
                  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         (__int64)v25,
                         v24);
                }
                CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v24);
              }
            }
            CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v22);
LABEL_33:
            v15 = pbstr;
LABEL_34:
            SysFreeString(v15);
            ++v12;
            if ( v11 )
            {
LABEL_35:
              if ( v11 )
                goto LABEL_39;
              break;
            }
            continue;
          }
        }
      }
      v22 = 0LL;
      v7 = UrlEncode(&pszStart, &v22);
      if ( v7 >= 0 )
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               (__int64)v25,
               (__int64)v22);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v22);
LABEL_39:
      if ( v7 >= 0 )
      {
        for ( i = *v6; *v6; i = *v6 )
        {
          ++v6;
          if ( i == 125 )
            break;
        }
      }
    }
LABEL_43:
    v8 = *v6;
  }
  while ( *v6 );
  v9 = v7 < 0;
LABEL_45:
  if ( !v9 )
    goto LABEL_46;
LABEL_47:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v25);
  return (unsigned int)v7;
}

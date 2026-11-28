/*
 * XREFs of FillUrlTemplate @ 0x180646370
 * Callers:
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802E7A38 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FDBEC (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18019E9CE (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801A1584 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1802528C8 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     INamedPropertyStore_GetString_ErrorIfNotFound @ 0x180646748 (INamedPropertyStore_GetString_ErrorIfNotFound.c)
 *     UrlEncode @ 0x180646820 (UrlEncode.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall FillUrlTemplate(const unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const unsigned __int16 *v6; // rdi
  _QWORD *v7; // r12
  int v8; // ebx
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
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // cx
  BSTR pbstr; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v23; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-30h] BYREF
  const unsigned __int16 *v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26[3]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v27; // [rsp+58h] [rbp-8h]

  v6 = a1;
  v7 = a5;
  v27 = a5;
  *a5 = 0LL;
  v8 = 0;
  memset(v26, 0, sizeof(v26));
  if ( !*a1 )
  {
LABEL_49:
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
           v26,
           v7);
    goto LABEL_50;
  }
  do
  {
    v9 = v8 < 0;
    if ( v8 )
      goto LABEL_48;
    v10 = v6 + 1;
    if ( *v6 != 123 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v26, v6++, 1uLL);
      continue;
    }
    ++v6;
    if ( *v10 )
    {
      v11 = 0;
      if ( a2 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v24);
        if ( v8 >= 0 )
        {
          v12 = 0;
          while ( v8 >= 0 )
          {
            if ( v12 >= v24 )
              goto LABEL_35;
            pbstr = 0LL;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v12, &pbstr);
            if ( v8 < 0 )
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
            v23 = 0LL;
            String_ErrorIfNotFound = INamedPropertyStore_GetString_ErrorIfNotFound(a2, v15, &v23);
            v8 = String_ErrorIfNotFound;
            if ( String_ErrorIfNotFound == -2147023728 )
            {
              v8 = 0;
              goto LABEL_27;
            }
            if ( String_ErrorIfNotFound >= 0 )
            {
LABEL_27:
              if ( v23 && *v23 )
              {
                v25 = 0LL;
                v8 = UrlEncode(v23, &v25);
                if ( v8 >= 0 )
                {
                  v11 = 1;
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         v26,
                         v25);
                }
                CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v25);
              }
            }
            CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v23);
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
      v23 = 0LL;
      v8 = UrlEncode(&pszStart, &v23);
      if ( v8 >= 0 )
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v26, v23);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v23);
LABEL_39:
      if ( v8 >= 0 )
      {
        v19 = *v6;
        if ( *v6 )
        {
          v20 = *v6;
          do
          {
            v19 = v20;
            if ( v20 == 125 )
              break;
            v19 = *++v6;
            v20 = *v6;
          }
          while ( *v6 );
        }
        if ( v19 == 125 )
          ++v6;
      }
    }
  }
  while ( *v6 );
  v9 = v8 < 0;
LABEL_48:
  v7 = v27;
  if ( !v9 )
    goto LABEL_49;
LABEL_50:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v26);
  return (unsigned int)v8;
}

/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@_W@Internal@Windows@@@Internal@Windows@@QEAAJPEB_WZZ @ 0x18021B7CC
 * Callers:
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021B5EC (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18001C178 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<wchar_t>>::InitializeFormat(
        __int64 a1,
        const wchar_t *a2,
        ...)
{
  __int64 v3; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  _WORD *v9; // rcx
  _WORD *v10; // rax
  int v11; // ebx
  __int64 v12; // rbx
  wchar_t *v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v16; // rdx
  LPVOID v17; // rax
  _DWORD v18[18]; // [rsp+20h] [rbp-48h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = -1LL;
  v5 = 32LL;
  while ( 1 )
  {
    v6 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
LABEL_21:
      v11 = -2147024362;
      goto LABEL_22;
    }
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 == -1LL )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = *(_WORD **)a1;
      if ( v8 == -1 )
      {
        if ( v9 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( v9[v8] );
        }
        else
        {
          v8 = 0LL;
        }
        *(_QWORD *)(a1 + 8) = v8;
      }
      v7 = (v8 + 1) & -(__int64)(v9 != 0LL);
      *(_QWORD *)(a1 + 16) = v7;
    }
    if ( !v7 )
    {
      if ( !is_mul_ok(v6, 2uLL) )
        goto LABEL_21;
      v10 = CoTaskMemAlloc(2 * v6);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 16) = v6;
        *(_QWORD *)a1 = v10;
        *v10 = 0;
        goto LABEL_18;
      }
      v11 = -2147024882;
LABEL_17:
      if ( v11 < 0 )
        goto LABEL_22;
      goto LABEL_18;
    }
    v11 = 0;
    if ( v6 <= v7 )
      goto LABEL_17;
    if ( !is_mul_ok(v7, 2uLL) )
      goto LABEL_21;
    v16 = v7 + 2048;
    if ( v7 <= 0x800 )
      v16 = 2 * v7;
    if ( v6 <= v16 )
      v6 = v16;
    v17 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v6);
    if ( !v17 )
    {
      v11 = -2147024882;
      goto LABEL_22;
    }
    *(_QWORD *)(a1 + 16) = v6;
    *(_QWORD *)a1 = v17;
LABEL_18:
    v12 = *(_QWORD *)(a1 + 16);
    v13 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    v11 = StringCchVPrintfW(v13, v12, a2, va);
    if ( v11 != -2147024774 )
      goto LABEL_36;
    _o__get_errno(v18);
    if ( v18[0] == 22 )
      break;
    v14 = *(_QWORD *)(a1 + 16);
    v5 = v14 + 32;
    if ( v14 + 32 < v14 )
      goto LABEL_21;
  }
  v11 = -2147024809;
LABEL_36:
  if ( v11 >= 0 )
    goto LABEL_25;
LABEL_22:
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = 0LL;
LABEL_25:
  *(_QWORD *)(a1 + 8) = v3;
  return (unsigned int)v11;
}

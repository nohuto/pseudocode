/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x1804093AC
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D0384 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E164 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(int a1, __int64 a2, char **a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  int v10; // eax
  char *v11; // rdx
  _WORD *v12; // r8
  char *v13; // r9
  __int64 v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  int v17; // eax
  char *v18; // r9
  __int64 v19; // rcx
  __int16 v20; // ax
  int v21; // eax
  char *v22; // r9
  __int64 v23; // rcx
  __int16 v24; // ax
  int v25; // eax
  char *v26; // r9
  __int64 v27; // rcx
  __int16 v28; // ax
  int v29; // eax
  char *v30; // r9
  __int64 v31; // rcx
  __int16 v32; // ax
  int v33; // eax
  char *v34; // r9
  __int64 v35; // rcx
  __int16 v36; // ax
  int v37; // eax
  __int64 v38; // rbx
  char *v39; // r8
  _WORD *i; // rcx
  __int16 v41; // ax
  char *v43; // [rsp+20h] [rbp-20h] BYREF
  __int64 v44; // [rsp+28h] [rbp-18h]
  __int64 v45; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( !a1 )
  {
    v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v43,
            0xFuLL);
    v11 = v43;
    v9 = v37;
    if ( v37 < 0 )
      goto LABEL_50;
    v38 = 16LL;
    v39 = (char *)((char *)L"Charm.Local,9.1" - v43);
    for ( i = v43; --v38; ++i )
    {
      v41 = *(_WORD *)((char *)i + (_QWORD)v39);
      if ( !v41 )
        break;
      *i = v41;
    }
    v44 = 15LL;
    v16 = i;
    goto LABEL_49;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v43,
            0x10uLL);
    v11 = v43;
    v9 = v33;
    if ( v33 < 0 )
      goto LABEL_50;
    v12 = v43;
    v34 = (char *)((char *)L"Charm.Local,11.1" - v43);
    v35 = 17LL;
    while ( --v35 )
    {
      v36 = *(_WORD *)((char *)v12 + (_QWORD)v34);
      if ( !v36 )
        break;
      *v12++ = v36;
    }
    goto LABEL_14;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v43,
            0x10uLL);
    v11 = v43;
    v9 = v29;
    if ( v29 < 0 )
      goto LABEL_50;
    v12 = v43;
    v30 = (char *)((char *)L"Charm.Local,10.1" - v43);
    v31 = 17LL;
    while ( --v31 )
    {
      v32 = *(_WORD *)((char *)v12 + (_QWORD)v30);
      if ( !v32 )
        break;
      *v12++ = v32;
    }
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v43,
            0x10uLL);
    v11 = v43;
    v9 = v25;
    if ( v25 < 0 )
      goto LABEL_50;
    v12 = v43;
    v26 = (char *)((char *)L"Charm.Local,12.1" - v43);
    v27 = 17LL;
    while ( --v27 )
    {
      v28 = *(_WORD *)((char *)v12 + (_QWORD)v26);
      if ( !v28 )
        break;
      *v12++ = v28;
    }
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v43,
            0x10uLL);
    v11 = v43;
    v9 = v21;
    if ( v21 < 0 )
      goto LABEL_50;
    v12 = v43;
    v22 = (char *)((char *)L"Charm.Local,13.1" - v43);
    v23 = 17LL;
    while ( --v23 )
    {
      v24 = *(_WORD *)((char *)v12 + (_QWORD)v22);
      if ( !v24 )
        break;
      *v12++ = v24;
    }
    goto LABEL_14;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v43,
            0x10uLL);
    v11 = v43;
    v9 = v17;
    if ( v17 < 0 )
      goto LABEL_50;
    v12 = v43;
    v18 = (char *)((char *)L"Charm.Local,14.1" - v43);
    v19 = 17LL;
    while ( --v19 )
    {
      v20 = *(_WORD *)((char *)v12 + (_QWORD)v18);
      if ( !v20 )
        break;
      *v12++ = v20;
    }
    goto LABEL_14;
  }
  if ( v8 != 1 )
  {
    v9 = -2147024809;
    goto LABEL_52;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
          (__int64)&v43,
          0x10uLL);
  v11 = v43;
  v9 = v10;
  if ( v10 >= 0 )
  {
    v12 = v43;
    v13 = (char *)((char *)L"Charm.Local,15.1" - v43);
    v14 = 17LL;
    while ( --v14 )
    {
      v15 = *(_WORD *)((char *)v12 + (_QWORD)v13);
      if ( !v15 )
        break;
      *v12++ = v15;
    }
LABEL_14:
    v44 = 16LL;
    v16 = v12;
LABEL_49:
    *v16 = 0;
  }
LABEL_50:
  if ( v9 >= 0 )
  {
    v43 = 0LL;
    v45 = 0LL;
    v44 = 0LL;
    *a3 = v11;
  }
LABEL_52:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  return (unsigned int)v9;
}

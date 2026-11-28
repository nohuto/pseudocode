/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x1801D57B0
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801D1B6C (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E184 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall LoggerHelpers::GetGroupNameFromLocalType(int a1, _QWORD *a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdi
  int v8; // eax
  _WORD *v9; // rcx
  _WORD *v10; // rdx
  char *v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int16 v14; // ax
  bool v15; // zf
  int v16; // eax
  char *v17; // r8
  __int64 v18; // r9
  __int16 v19; // ax
  int v20; // eax
  char *v21; // r8
  __int64 v22; // r9
  __int16 v23; // ax
  int v24; // eax
  char *v25; // r8
  __int64 v26; // rdi
  __int64 v27; // r9
  __int16 v28; // ax
  int v29; // eax
  char *v30; // r8
  __int64 v31; // rsi
  __int64 v32; // r9
  __int16 v33; // ax
  _WORD *v34; // rax
  _WORD *v36; // [rsp+20h] [rbp-20h] BYREF
  __int64 v37; // [rsp+28h] [rbp-18h]
  __int64 v38; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v3 = -2147024809;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 )
        {
          if ( v6 != 1 )
            goto LABEL_40;
          v7 = 8LL;
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                 (__int64)&v36,
                 8uLL);
          v9 = v36;
          v3 = v8;
          if ( v8 >= 0 )
          {
            v10 = v36;
            v11 = (char *)((char *)L"MusicAgg" - (char *)v36);
            v12 = 9LL;
            while ( 1 )
            {
              v13 = v12;
              if ( !--v12 )
                break;
              v14 = *(_WORD *)&v11[(_QWORD)v10];
              if ( !v14 )
                break;
              *v10++ = v14;
            }
LABEL_11:
            v15 = v13 == 0;
LABEL_34:
            v37 = v7;
LABEL_35:
            v34 = v10 - 1;
            if ( !v15 )
              v34 = v10;
            *v34 = 0;
          }
        }
        else
        {
          v7 = 16LL;
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v36,
                  0x10uLL);
          v9 = v36;
          v3 = v16;
          if ( v16 >= 0 )
          {
            v10 = v36;
            v17 = (char *)((char *)L"PhotoAndVideoAgg" - (char *)v36);
            v18 = 17LL;
            while ( 1 )
            {
              v13 = v18;
              if ( !--v18 )
                break;
              v19 = *(_WORD *)&v17[(_QWORD)v10];
              if ( !v19 )
                break;
              *v10++ = v19;
            }
            goto LABEL_11;
          }
        }
      }
      else
      {
        v7 = 10LL;
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v36,
                0xAuLL);
        v9 = v36;
        v3 = v20;
        if ( v20 >= 0 )
        {
          v10 = v36;
          v21 = (char *)((char *)L"SettingAgg" - (char *)v36);
          v22 = 11LL;
          while ( 1 )
          {
            v13 = v22;
            if ( !--v22 )
              break;
            v23 = *(_WORD *)&v21[(_QWORD)v10];
            if ( !v23 )
              break;
            *v10++ = v23;
          }
          goto LABEL_11;
        }
      }
    }
    else
    {
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (__int64)&v36,
              7uLL);
      v9 = v36;
      v3 = v24;
      if ( v24 >= 0 )
      {
        v10 = v36;
        v25 = (char *)((char *)L"FileAgg" - (char *)v36);
        v26 = 8LL;
        while ( 1 )
        {
          v27 = v26;
          if ( !--v26 )
            break;
          v28 = *(_WORD *)((char *)v10 + (_QWORD)v25);
          if ( !v28 )
            break;
          *v10++ = v28;
        }
        v15 = v27 == 0;
        v37 = 7LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v7 = 6LL;
    v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)&v36,
            6uLL);
    v9 = v36;
    v3 = v29;
    if ( v29 >= 0 )
    {
      v10 = v36;
      v30 = (char *)((char *)L"AppAgg" - (char *)v36);
      v31 = 7LL;
      while ( 1 )
      {
        v32 = v31;
        if ( !--v31 )
          break;
        v33 = *(_WORD *)((char *)v10 + (_QWORD)v30);
        if ( !v33 )
          break;
        *v10++ = v33;
      }
      v15 = v32 == 0;
      goto LABEL_34;
    }
  }
  if ( v3 >= 0 )
  {
    v36 = 0LL;
    v38 = 0LL;
    v37 = 0LL;
    *a2 = v9;
  }
LABEL_40:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  return (unsigned int)v3;
}

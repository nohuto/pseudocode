/*
 * XREFs of TabletModeDragPattern::GenerateStringWithMap
 * Callers:
 *     ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z
 *     ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ARRANGEMENT_ACTION@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TabletModeDragPattern::GetWindowTitleWithMap
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModeDragPattern::GenerateStringWithMap(
        int a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a4,
        unsigned int a5,
        char a6,
        _QWORD *a7)
{
  _QWORD *v11; // r13
  int v12; // ebx
  int v13; // edi
  __int64 v14; // r8
  int WindowTitleWithMap; // eax
  __int64 v16; // r8
  int v17; // edi
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned __int16 *v27; // [rsp+38h] [rbp-51h] BYREF
  LPWSTR v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-41h]
  __int64 v30; // [rsp+50h] [rbp-39h]
  __int64 v31; // [rsp+58h] [rbp-31h] BYREF
  __int64 v32; // [rsp+60h] [rbp-29h]
  __int64 v33; // [rsp+68h] [rbp-21h]
  LPWSTR v34; // [rsp+70h] [rbp-19h] BYREF
  __int64 v35; // [rsp+78h] [rbp-11h]
  __int64 v36; // [rsp+80h] [rbp-9h]
  const wchar_t *v37[4]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+47h]

  v11 = a7;
  *a7 = 0LL;
  memset(v37, 0, 24);
  v12 = -2147467259;
  v13 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          a5,
          (__int64)a3,
          (const unsigned __int16 **)&v27,
          (unsigned __int16 *)&a7)
    || (v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v37,
                (char *)v27,
                (unsigned __int16)a7),
        v13 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)v13);
    v12 = v13;
    goto LABEL_34;
  }
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    WindowTitleWithMap = TabletModeDragPattern::GetWindowTitleWithMap(a2, a4, &v28);
    v17 = WindowTitleWithMap;
    if ( WindowTitleWithMap < 0 )
    {
      v18 = (unsigned int)WindowTitleWithMap;
      v19 = 65LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v18);
      v12 = v17;
      goto LABEL_32;
    }
  }
  else
  {
    v17 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x7D1u,
            v14,
            (const unsigned __int16 **)&v27,
            (unsigned __int16 *)&a7)
      || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v28,
                  (char *)v27,
                  (unsigned __int16)a7),
          v17 < 0) )
    {
      v18 = (unsigned int)v17;
      v19 = 69LL;
      goto LABEL_31;
    }
  }
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    v20 = TabletModeDragPattern::GetWindowTitleWithMap(a3, a4, &v34);
    v12 = v20;
    if ( v20 < 0 )
    {
      v21 = (unsigned int)v20;
      v22 = 76LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v21);
      goto LABEL_29;
    }
  }
  else if ( !Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x7D1u,
               v16,
               (const unsigned __int16 **)&v27,
               (unsigned __int16 *)&a7)
         || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v34,
                     (char *)v27,
                     (unsigned __int16)a7),
             v12 < 0) )
  {
    v21 = (unsigned int)v12;
    v22 = 80LL;
    goto LABEL_28;
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( a1 != 2 )
  {
    if ( a6 )
    {
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)&v31,
              v37[0],
              v28);
      v12 = v23;
      if ( v23 < 0 )
      {
        v24 = 101LL;
        goto LABEL_24;
      }
    }
    else
    {
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v31,
              v37[0],
              v28);
      v12 = v23;
      if ( v23 < 0 )
      {
        v24 = 106LL;
        goto LABEL_24;
      }
    }
    goto LABEL_25;
  }
  if ( !a6 )
  {
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v31,
            v37[0],
            v28,
            v34);
    v12 = v23;
    if ( v23 < 0 )
    {
      v24 = 94LL;
      goto LABEL_24;
    }
LABEL_25:
    v25 = v31;
    v31 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
    *v11 = v25;
    v12 = 0;
    goto LABEL_26;
  }
  v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (__int64)&v31,
          v37[0],
          v28,
          v34);
  v12 = v23;
  if ( v23 >= 0 )
  {
    goto LABEL_25;
  }
  v24 = 90LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
    (const char *)(unsigned int)v23);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
  return (unsigned int)v12;
}

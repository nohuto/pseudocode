/*
 * XREFs of ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1805ADBA0
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1805ADEB0 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z @ 0x1805ACB6C (-VarTypeFromStringCch@@YAJPEBGHPEAG@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AE550 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1805AEEB8 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessAttributes(XmlToPropsEngine *this, struct COpenMetadataProp *a2)
{
  unsigned int v4; // ebx
  int i; // edi
  const WCHAR *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  const WCHAR *v11; // rdi
  int v12; // eax
  const WCHAR *v13; // r12
  __int64 v14; // rdi
  __int64 *j; // rdi
  __int64 v16; // [rsp+20h] [rbp-30h]
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-10h] BYREF

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), v19);
  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1));
        !i;
        i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1)) )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz2,
           0LL) >= 0 )
    {
      if ( a2 )
      {
        if ( StrCmpIW(L"schema", psz2) )
        {
          if ( !StrCmpIW(L"name", psz2) )
          {
            if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                   *((_QWORD *)this + 1),
                   &psz1,
                   0LL) >= 0 )
            {
              v7 = psz1;
              CoTaskMemFree(*(LPVOID *)a2);
              if ( v7 && *v7 )
              {
                v10 = -1LL;
                do
                  ++v10;
                while ( v7[v10] );
                _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v7, v10, v16, (char **)a2);
              }
              else
              {
                *(_QWORD *)a2 = 0LL;
              }
            }
            continue;
          }
          if ( !StrCmpIW(L"type", psz2) )
          {
            if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                   *((_QWORD *)this + 1),
                   &psz1,
                   0LL) >= 0 )
            {
              v11 = psz1;
              if ( !psz1 || (v12 = lstrlenW(psz1), (int)VarTypeFromStringCch(v11, v12, (unsigned __int16 *)a2 + 4) < 0) )
                *((_WORD *)a2 + 4) = 31;
            }
            continue;
          }
LABEL_34:
          XmlToPropsEngine::_StoreUnmappedEntity(this, XmlNodeType_Attribute);
          continue;
        }
        i = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
              *((_QWORD *)this + 1),
              &psz1,
              0LL);
        if ( i >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
        {
          CoTaskMemFree(*(LPVOID *)a2);
          *(_QWORD *)a2 = 0LL;
          *((_WORD *)a2 + 4) = 31;
          break;
        }
      }
      else
      {
        v13 = psz2;
        v14 = *(_QWORD *)(*(_QWORD *)this + 8LL);
        if ( !v14 )
          goto LABEL_34;
        for ( j = *(__int64 **)(v14 + 32);
              j
           && (*((_DWORD *)j + 2) != 1 || StrCmpIW((PCWSTR)j[2], v13))
           && (*((_DWORD *)j + 2) != 3 || StrCmpIW((PCWSTR)j[2], v13));
              j = (__int64 *)*j )
        {
          ;
        }
        if ( !j )
          goto LABEL_34;
        XmlToPropsEngine::_SaveStringValueIntoPropStore(this, (const struct XMLPROP_ITEM *)j);
      }
    }
  }
  if ( i != 1 )
    return (unsigned int)i;
  return v4;
}

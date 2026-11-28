/*
 * XREFs of ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800227E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E504 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18002051C (WPP_SF_sS.c)
 *     WPP_SF_sd @ 0x180020694 (WPP_SF_sd_ea_180020694.c)
 */

__int64 __fastcall CTabTipProcessInfo::_GetPath(CTabTipProcessInfo *this, WCHAR *a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  unsigned int v5; // edi
  DWORD v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // rsi
  WCHAR *v10; // rdi
  __int64 i; // rcx
  unsigned __int16 *v12; // rax
  WCHAR *v13; // rsi
  DWORD v14; // eax
  struct _GUID *v15; // rcx
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  hKey = 0LL;
  v5 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"CLSID\\{054AAE20-4BEA-4347-8A35-64A533254A9D}\\LocalServer32",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 2 * v3;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, &Type, (LPBYTE)a2, &cbData) || (v6 = Type, Type - 1 > 1) )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          15LL,
          (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
          (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath");
    }
    else
    {
      if ( *a2 != 34 )
      {
        v5 = 1;
LABEL_17:
        if ( v6 == 2 )
        {
          v5 = 0;
          v12 = (unsigned __int16 *)operator new[](saturated_mul(v3, 2uLL));
          v13 = (WCHAR *)v12;
          if ( v12 )
          {
            if ( !StringCchCopyW(v12, v3, (size_t *)a2) )
            {
              v14 = ExpandEnvironmentStringsW(v13, a2, v3 - 1);
              if ( !v14 || v14 < (unsigned int)v3 )
                v5 = 1;
            }
          }
          operator delete[](v13);
        }
        goto LABEL_27;
      }
      v7 = -1LL;
      do
        ++v7;
      while ( a2[v7] );
      if ( (unsigned int)v7 > 2 && a2[(unsigned int)(v7 - 1)] == 34 )
      {
        v8 = (unsigned int)(v7 - 2);
        v9 = (unsigned __int16 *)(a2 + 1);
        v10 = a2;
        for ( i = (unsigned int)v8; i; --i )
          *v10++ = *v9++;
        a2[v8] = 0;
        v5 = 1;
      }
      if ( v5 )
        goto LABEL_17;
    }
LABEL_27:
    RegCloseKey(hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          17LL,
          (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
          (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath",
          (__int64)a2);
      return v5;
    }
    goto LABEL_34;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return v5;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
    goto LABEL_35;
  GetLastError();
  WPP_SF_sd(
    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
    16LL,
    (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
    (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath");
LABEL_34:
  v15 = WPP_GLOBAL_Control;
LABEL_35:
  if ( v15 != (struct _GUID *)&WPP_GLOBAL_Control && (v15[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v15[1].Data1,
      18LL,
      (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
      (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath");
  return v5;
}

/*
 * XREFs of ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sS
 */

__int64 __fastcall CTabTipProcessInfo::_GetPath(CTabTipProcessInfo *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  unsigned int v5; // edi
  DWORD v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // rsi
  unsigned __int16 *v10; // rdi
  __int64 i; // rcx
  size_t v12; // rax
  char *v13; // rax
  const WCHAR *v14; // rsi
  DWORD v15; // eax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  LPBYTE lpData; // [rsp+20h] [rbp-48h]
  DWORD cbData; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+20h] BYREF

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
    Type = 0;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, &Type, (LPBYTE)a2, &cbData) || (v6 = Type, Type - 1 > 1) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
          "PENSERVICE_CTabTipProcessInfo::_GetPath");
      }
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
          v12 = 2 * v3;
          if ( !is_mul_ok(v3, 2uLL) )
          {
            v12 = -1LL;
          }
          v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
          v14 = (const WCHAR *)v13;
          if ( v13 )
          {
            if ( !(unsigned int)StringCchCopyW(v13, v3, (char *)a2) )
            {
              v15 = ExpandEnvironmentStringsW(v14, a2, v3 - 1);
              if ( !v15 || v15 < (unsigned int)v3 )
              {
                v5 = 1;
              }
            }
          }
          operator delete[]((__int64)v14);
        }
        goto LABEL_29;
      }
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( a2[v7] );
      if ( (unsigned int)v7 > 2 && a2[(unsigned int)(v7 - 1)] == 34 )
      {
        v8 = (unsigned int)(v7 - 2);
        v9 = a2 + 1;
        v10 = a2;
        for ( i = (unsigned int)v8; i; --i )
        {
          *v10++ = *v9++;
        }
        a2[v8] = 0;
        v5 = 1;
      }
      if ( v5 )
      {
        goto LABEL_17;
      }
    }
LABEL_29:
    RegCloseKey(hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
          "PENSERVICE_CTabTipProcessInfo::_GetPath",
          a2);
      }
      return v5;
    }
    goto LABEL_36;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return v5;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
  {
    goto LABEL_37;
  }
  LODWORD(lpData) = GetLastError();
  WPP_SF_sd(
    WPP_GLOBAL_Control->Logger,
    0x10u,
    (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
    "PENSERVICE_CTabTipProcessInfo::_GetPath",
    lpData);
LABEL_36:
  v16 = WPP_GLOBAL_Control;
LABEL_37:
  if ( v16 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v16->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v16->Logger,
      0x12u,
      (__int64)&WPP_9b92745352613b0a859fceabcb253edb_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_GetPath");
  }
  return v5;
}

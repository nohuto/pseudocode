/*
 * XREFs of ?WlAccessibilitypDuplicateKeyValues@@YAKPEAUHKEY__@@0@Z @ 0x14007CF2C
 * Callers:
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z @ 0x14007CAA4 (-WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 */

__int64 __fastcall WlAccessibilitypDuplicateKeyValues(HKEY hKey, HKEY a2)
{
  DWORD v4; // r14d
  void *v5; // rsi
  BYTE *v6; // rdi
  unsigned __int32 v7; // ebx
  CUser *v8; // rcx
  __int64 v9; // rdx
  LSTATUS v10; // eax
  DWORD cbData; // [rsp+64h] [rbp-54h] BYREF
  DWORD cchValueName; // [rsp+68h] [rbp-50h] BYREF
  DWORD Type[3]; // [rsp+6Ch] [rbp-4Ch] BYREF
  BYTE *v15; // [rsp+78h] [rbp-40h] BYREF
  void *v16; // [rsp+80h] [rbp-38h] BYREF
  DWORD v17; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 v18; // [rsp+D8h] [rbp+20h] BYREF

  v17 = 0;
  LODWORD(v18) = 0;
  v4 = 0;
  Type[0] = 0;
  cbData = 0;
  cchValueName = 0;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &v17, (LPDWORD)&v18, 0LL, 0LL);
  if ( v7 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 20LL;
LABEL_6:
      WPP_SF_l(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_7e06573edc953be3877e713b1fe3d5c2_Traceguids);
    }
  }
  else
  {
    v5 = WLAlloc(2LL * ++v17);
    v16 = v5;
    if ( v5 && (v6 = (BYTE *)WLAlloc((unsigned int)v18), (v15 = v6) != 0LL) )
    {
      while ( 1 )
      {
        cbData = v18;
        cchValueName = v17;
        v10 = RegEnumValueW(hKey, v4, (LPWSTR)v5, &cchValueName, 0LL, Type, v6, &cbData);
        v7 = v10;
        if ( v10 == 259 )
        {
          v7 = 0;
          goto LABEL_23;
        }
        if ( v10 )
          break;
        v7 = RegSetValueExW(a2, (LPCWSTR)v5, 0, Type[0], v6, cbData);
        if ( v7 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 22LL;
            goto LABEL_6;
          }
          goto LABEL_23;
        }
        Type[1] = ++v4;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 21LL;
        goto LABEL_6;
      }
    }
    else
    {
      v7 = 14;
    }
  }
LABEL_23:
  if ( v6 )
    UHHeapFree((void **)&v15);
  if ( v5 )
    UHHeapFree(&v16);
  return v7;
}

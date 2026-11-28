/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x18059B530
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18023C590 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802B8728 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  __int64 v4; // r12
  __int64 v6; // r10
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbp
  int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  CHAR pszSrc[784]; // [rsp+40h] [rbp-978h] BYREF
  unsigned __int16 v19[784]; // [rsp+350h] [rbp-668h] BYREF

  v4 = a4;
  v6 = a2;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)a3 = 0;
  }
  else
  {
    v8 = a4;
    v9 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v8) )
        break;
      v10 = *(_WORD *)((char *)v9 + (char *)&pszStart - a3);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
  }
  v12 = *a1;
  v13 = v6;
  if ( (unsigned __int64)a4 >= 0x186 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v12 + 40))(a1, v6, 5LL);
    goto LABEL_15;
  }
  v19[0] = 0;
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v12 + 40))(a1, v6, 5LL);
  if ( v14 >= 0 )
  {
    v15 = StringCchCopyW(a3, v4, (char *)v19);
LABEL_15:
    v14 = v15;
  }
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
  {
    v16 = *a1;
    pszSrc[0] = 0;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v16 + 40))(a1, v13, 1LL);
    if ( v14 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v4);
  }
  return (unsigned int)v14;
}

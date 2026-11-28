/*
 * XREFs of Internal_EnumSystemCodePages @ 0x180139FB0
 * Callers:
 *     EnumSystemCodePagesW @ 0x180139C00 (EnumSystemCodePagesW.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     OpenCodePageKey @ 0x180084264 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x18013A430 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumSystemCodePages(void (__fastcall *a1)(_QWORD), unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbp
  ULONG v7; // r15d
  DWORD v8; // ecx
  ULONG i; // edx
  __int64 v10; // r11
  __int64 v11; // r9
  const wchar_t *v12; // r10
  _WORD *v13; // r8
  __int64 v14; // rdx
  unsigned __int16 v15; // cx
  int v16; // eax
  NTSTATUS v17; // eax
  ULONG v19[8]; // [rsp+70h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = 0;
  if ( !a1 )
  {
    v8 = 87;
LABEL_44:
    SetLastError_0(v8);
    return 0LL;
  }
  if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) != 0 || (a2 & 0xFFFFFFFC) != 0 )
  {
    v8 = 1004;
    goto LABEL_44;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  memset_0((void *)(v3 + 32), 0, 0x214uLL);
  for ( i = 0; ; i = v7 )
  {
    v17 = NtEnumerateValueKey(
            hCodePageKey,
            i,
            KeyValueFullInformation,
            (PVOID)(v3 + 32),
            0x214u,
            (PULONG)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL));
    if ( v17 == -2147483622 )
      break;
    if ( v17 < 0 )
    {
      v8 = 1009;
      goto LABEL_44;
    }
    v10 = *(_DWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) >> 1;
    if ( (unsigned int)v10 <= 5
      && (unsigned __int16)(*(_WORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) - 48) <= 9u
      && ((a2 & 1) == 0 || *(_DWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) > 2u)
      && *(_DWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) == 1 )
    {
      v11 = 5LL;
      v12 = L"65001";
      v13 = (_WORD *)(v3 + 52);
      while ( 1 )
      {
        v14 = (unsigned __int16)*v13;
        if ( !(_WORD)v14 )
          break;
        v15 = *v12;
        if ( *v12 )
        {
          if ( (unsigned __int16)(v14 - 65) <= 0x19u )
            LOWORD(v14) = v14 | 0x20;
          if ( (unsigned __int16)(v15 - 65) <= 0x19u )
            v15 |= 0x20u;
          if ( (_WORD)v14 == 95 )
            v14 = 45LL;
          if ( v15 == 95 )
            v15 = 45;
          if ( (unsigned __int16)v14 != v15 )
            goto LABEL_30;
          v11 = (unsigned int)(v11 - 1);
          ++v13;
          ++v12;
          if ( (int)v11 > 0 )
            continue;
        }
        if ( !(_DWORD)v11 )
          goto LABEL_34;
        break;
      }
      if ( !*v13 && !*v12 )
        goto LABEL_34;
LABEL_30:
      *(_WORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34 + 2 * v10) = 0;
      v16 = a3
          ? ((__int64 (__fastcall *)(unsigned __int64, __int64, _WORD *, __int64))a1)(v3 + 52, v14, v13, v11)
          : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, v3 + 52, 0LL, 0, 0, 0LL, 0);
      if ( v16 != 1 )
        return 1LL;
    }
LABEL_34:
    ++v7;
    memset_0((void *)(v3 + 32), 0, 0x214uLL);
  }
  if ( a3 )
  {
    if ( ((unsigned int (__fastcall *)(const wchar_t *))a1)(L"65000") == 1 )
      a1(L"65001");
  }
  else if ( (unsigned int)NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, L"65000", 0LL, 0, 0, 0LL, 0) == 1 )
  {
    NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, a2, L"65001", 0LL, 0, 0, 0LL, 0);
  }
  return 1LL;
}

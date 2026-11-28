/*
 * XREFs of StrCmpNW @ 0x180033210
 * Callers:
 *     StrStrW @ 0x18007A1F0 (StrStrW.c)
 *     StrStrNW @ 0x180132A20 (StrStrNW.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800331B0 @ 0x1800331B0 (sub_1800331B0.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // edx
  int v15; // r9d
  __int64 i; // rax
  __int64 j; // rax
  int v18; // [rsp+88h] [rbp+20h] BYREF

  v3 = nChar;
  v6 = 0;
  if ( (unsigned int)sub_1800331B0() )
  {
    v14 = -1;
    v15 = -1;
    if ( (int)v3 >= 0 )
    {
      v14 = 0;
      if ( (_DWORD)v3 )
      {
        for ( i = 0LL; i < v3; ++i )
        {
          if ( !psz1[i] )
            break;
          ++v14;
        }
      }
      v15 = 0;
      if ( (_DWORD)v3 )
      {
        for ( j = 0LL; j < v3; ++j )
        {
          if ( !psz2[j] )
            break;
          ++v15;
        }
      }
    }
    return CompareStringOrdinal(psz1, v14, psz2, v15, 0) - 2;
  }
  else
  {
    v18 = 1024;
    v7 = NlsValidateLocale(&v18, 0LL);
    if ( v7
      && (v10 = *(_QWORD *)(v7 + 32)) != 0
      && (v11 = sub_1800358D0(v9, v8), (v12 = sub_1800353B0(v10, v11, 0LL)) != 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, _DWORD, _QWORD, _QWORD))(v12 + 240))(
             v12,
             402653184LL,
             psz1,
             (unsigned int)v3,
             psz2,
             v3,
             0LL,
             0LL);
    }
    else
    {
      RtlSetLastWin32Error(0x57u);
    }
    return v6 - 2;
  }
}

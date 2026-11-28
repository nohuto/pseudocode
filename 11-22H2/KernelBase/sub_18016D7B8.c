/*
 * XREFs of sub_18016D7B8 @ 0x18016D7B8
 * Callers:
 *     sub_18016E0F0 @ 0x18016E0F0 (sub_18016E0F0.c)
 * Callees:
 *     sub_180075804 @ 0x180075804 (sub_180075804.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1800FB868 @ 0x1800FB868 (sub_1800FB868.c)
 *     sub_18016D9B0 @ 0x18016D9B0 (sub_18016D9B0.c)
 *     sub_18016E36C @ 0x18016E36C (sub_18016E36C.c)
 */

__int64 __fastcall sub_18016D7B8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  const wchar_t *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 *v13; // rcx
  int v14; // edx
  int v15; // r15d
  __int64 v16; // rax
  int v17; // edi
  int v18; // eax
  int v19; // eax

  if ( a5 >= 0x28 && (a4 & 7) == 0 && a5 >= *(_DWORD *)(a4 + 20) && *(_DWORD *)(a4 + 20) >= 0x28u )
  {
    if ( *(_DWORD *)(a4 + 20) == 40 )
    {
      v9 = 0LL;
      goto LABEL_8;
    }
    v9 = (const wchar_t *)(a4 + 40);
    if ( (int)sub_1800FB868((_WORD *)(a4 + 40), a5 - 40LL, 0LL) >= 0 )
    {
LABEL_8:
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 32))(56LL, *(_QWORD *)(a1 + 48));
      v11 = v10;
      if ( !v10 )
        return 14LL;
      *(_OWORD *)v10 = 0LL;
      *(_OWORD *)(v10 + 16) = 0LL;
      *(_OWORD *)(v10 + 32) = 0LL;
      *(_QWORD *)(v10 + 48) = 0LL;
      v13 = *(__int64 **)(a3 + 48);
      if ( *v13 != a3 + 40 )
        __fastfail(3u);
      *(_QWORD *)v10 = a3 + 40;
      *(_QWORD *)(v10 + 8) = v13;
      *v13 = v10;
      *(_QWORD *)(a3 + 48) = v10;
      *(_QWORD *)(v10 + 16) = a2;
      v14 = *(_DWORD *)(a4 + 24);
      if ( v14 == -1 )
      {
        *(_QWORD *)(v10 + 32) = 0LL;
        v15 = 1;
      }
      else
      {
        v15 = 0;
        v16 = sub_180075804(a2, v14);
        *(_QWORD *)(v11 + 32) = v16;
        if ( !v16 )
        {
          *(_DWORD *)(v11 + 44) = 4202;
          return 0LL;
        }
      }
      if ( ((*(_DWORD *)(a2 + 228) >> 1) & 1) != (v9 != 0LL) )
      {
        *(_DWORD *)(v11 + 44) = 87;
        return 0LL;
      }
      if ( *(_DWORD *)(a2 + 228) )
      {
        if ( v9 && (_wcsicmp(v9, L"_Total") || *(_DWORD *)(a2 + 228) != 6) )
        {
          v17 = (unsigned __int8)sub_18016E36C(v9);
        }
        else
        {
          v9 = (const wchar_t *)&unk_180353278;
          v17 = 1;
        }
      }
      else
      {
        v17 = 0;
        if ( !v9 )
          goto LABEL_27;
      }
      v18 = sub_18016D9B0(v11 + 24, v9, a1);
      *(_DWORD *)(v11 + 44) = v18;
      if ( v18 )
        return 0LL;
LABEL_27:
      if ( v15 )
        v19 = v17 != 0 ? 6 : 2;
      else
        v19 = v17 != 0 ? 4 : 1;
      *(_DWORD *)(v11 + 40) = v19;
      *(_DWORD *)(v11 + 44) = 0;
      *(_DWORD *)(v11 + 48) = *(_DWORD *)(a4 + 32);
      *(_DWORD *)(v11 + 52) = *(_DWORD *)(a4 + 28);
      return 0LL;
    }
  }
  return 13LL;
}

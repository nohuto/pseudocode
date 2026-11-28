/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800FAB9C
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800FA8A8 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // r14
  unsigned int v5; // ecx
  void *v6; // r14
  char v7; // bp
  unsigned __int64 v8; // rdi
  int v9; // r13d
  __int64 v10; // rsi
  unsigned int v11; // eax
  _DWORD *v12; // r15
  unsigned int v13; // ecx
  int v14; // esi
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE *v19; // rax
  const char *v20; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( v4 && v5 >= 0x1C )
  {
    v6 = v4 + 6;
    v7 = 0;
    v8 = ((unsigned __int64)v5 - 24) >> 1;
  }
  else
  {
    v7 = 1;
    v6 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  while ( 1 )
  {
    v9 = 0;
    if ( v7 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    v10 = *(_QWORD *)(a1 + 40);
    v11 = *(_DWORD *)(v10 + 12);
    if ( v11 >= *(_DWORD *)(v10 + 8) )
    {
      v14 = -2147024637;
    }
    else
    {
      v12 = (_DWORD *)(*(_QWORD *)v10 + v11);
      v13 = v12[2];
      if ( v13 > (int)v8 - 1 )
      {
        LODWORD(v8) = v12[2];
        v14 = -2147024662;
      }
      else
      {
        memcpy_0(v6, v12 + 3, 2LL * v13);
        *((_WORD *)v6 + (unsigned int)v12[2]) = 0;
        v9 = 2;
        LODWORD(v8) = v12[2];
        *(_DWORD *)(v10 + 12) += (*v12 + 7) & 0xFFFFFFF8;
        v14 = 0;
      }
    }
    if ( v7 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v14 == -2147024637 )
      return 2147942659LL;
    if ( ((v14 + 0x80000000) & 0x80000000) == 0 && v14 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v14,
        (unsigned __int64)"itemFetcher",
        v20);
      return (unsigned int)v14;
    }
    if ( v14 >= 0 )
      break;
    if ( v7 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F);
    v7 = 1;
    v6 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  v15 = 2 * v8 + 26;
  **(_DWORD **)(a1 + 24) += v15;
  if ( v7 )
  {
    v19 = *(_BYTE **)(a1 + 32);
    if ( !*v19 )
      *v19 = 1;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( v16 )
      *(_QWORD *)(v16 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v6;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v17 = *(_QWORD *)a1 + v15;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v17;
  }
  return 0LL;
}

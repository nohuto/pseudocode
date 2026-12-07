/*
 * XREFs of UpdateRedirectedDCE
 * Callers:
 *     ChangeRedirectionParentInDCEs
 *     RedirectDCEs
 *     UnredirectDCEs
 * Callees:
 *     GetRedirectionBitmap
 *     GetStyleWindow
 *     GreHintDCWnd
 *     GreSelectRedirectionBitmap
 *     RevalidateDCE
 */

__int64 __fastcall UpdateRedirectedDCE(__int64 a1, int a2)
{
  __int64 RedirectionBitmap; // rsi
  __int64 StyleWindow; // rax
  __int64 v6; // rdx
  __int64 *v7; // rdi
  int v8; // eax
  int v9; // esi
  int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 result; // rax
  __int64 *v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rdx

  RedirectionBitmap = 0LL;
  StyleWindow = GetStyleWindow(*(_QWORD *)(a1 + 16), 2848);
  v7 = (__int64 *)StyleWindow;
  if ( StyleWindow )
  {
    RedirectionBitmap = GetRedirectionBitmap(StyleWindow, v6);
  }
  v8 = GreSelectRedirectionBitmap(*(_QWORD *)(a1 + 8), RedirectionBitmap);
  v9 = 1;
  if ( !v8 )
  {
    GreSelectVisRgn(*(_QWORD *)(a1 + 8), 0LL, 1LL);
  }
  v10 = *(_DWORD *)(a1 + 64);
  v11 = *(_QWORD *)(a1 + 8);
  if ( v7 )
  {
    v12 = v10 | 0x4000;
    v13 = 5LL;
  }
  else
  {
    v12 = v10 & 0xFFFFBFFF;
    v13 = 6LL;
  }
  *(_DWORD *)(a1 + 64) = v12;
  result = GreGetBounds(v11, 0LL, v13);
  if ( *(__int64 **)(a1 + 32) == v7 )
  {
    v9 = a2;
    if ( !v7 )
    {
      goto LABEL_14;
    }
    goto LABEL_12;
  }
  v15 = *(__int64 **)(a1 + 16);
  v16 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 32) = v7;
  GreHintDCWnd(v16, *v15, 0LL, 0, 0);
  if ( v7 )
  {
    v18 = v7[5];
    if ( (*(_BYTE *)(v18 + 26) & 8) != 0 )
    {
      LOBYTE(v17) = ~*(_BYTE *)(v18 + 27);
      GreHintDCWnd(
        *(_QWORD *)(a1 + 8),
        **(_QWORD **)(a1 + 16),
        *v7,
        (v17 >> 1) & 1,
        (*(_WORD *)(v18 + 42) & 0x2FFF) == 669);
    }
LABEL_12:
    result = *(_QWORD *)(a1 + 16);
    if ( (__int64 *)result == v7 )
    {
      *(_QWORD *)(a1 + 24) = result;
    }
LABEL_14:
    if ( !v9 )
    {
      return result;
    }
  }
  return RevalidateDCE(a1);
}

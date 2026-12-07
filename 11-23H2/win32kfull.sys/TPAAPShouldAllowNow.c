/*
 * XREFs of ?TPAAPShouldAllowNow@@YAHKH@Z
 * Callers:
 *     EditionLegacyTouchPadMouseAllowTap
 * Callees:
 *     <none>
 */

__int64 __fastcall TPAAPShouldAllowNow()
{
  unsigned int v0; // ebx
  int v1; // edi
  __int64 v2; // rsi
  signed __int64 v3; // rbp
  LARGE_INTEGER v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned int v14; // r10d
  signed __int64 v15; // rax
  LONGLONG v16; // rax
  LARGE_INTEGER v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-28h]
  LARGE_INTEGER v20; // [rsp+60h] [rbp+18h] BYREF

  v0 = 0;
  v20.QuadPart = 0LL;
  v1 = 4;
  v2 = 0LL;
  v3 = 0LL;
  v4 = KeQueryPerformanceCounter(&v20);
  v11 = *(int *)(SGDGetUserSessionState(v6, v5, v7) + 16816);
  if ( !(_DWORD)v11 )
  {
    v1 = 0;
    goto LABEL_9;
  }
  v12 = SGDGetUserSessionState(v9, v8, v10);
  v13 = v12 + 0x4000;
  v14 = *(_DWORD *)(v12 + 0x4000 + 4 * v11);
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 16480), 0LL, 0LL);
  v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 16488), 0LL, 0LL);
  v3 = v15;
  if ( v2 <= 0 )
  {
LABEL_9:
    v17 = v20;
    goto LABEL_10;
  }
  if ( v15 <= v2 )
  {
    v14 = *(_DWORD *)(v13 + 40);
    v16 = 1000 * (v4.QuadPart - v2);
  }
  else
  {
    v16 = 1000 * (v4.QuadPart - v15);
  }
  v17 = v20;
  if ( v16 / v20.QuadPart < v14 )
  {
    v0 = 1;
  }
LABEL_10:
  LODWORD(v19) = v1;
  EtwTraceTouchPadAAP(
    1000 * v2 / v17.QuadPart,
    (unsigned int)(1000 * v3 / v17.QuadPart),
    1000 * v4.QuadPart / v17.QuadPart,
    v0,
    v19);
  return v0 ^ 1;
}

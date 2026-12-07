/*
 * XREFs of SetKeyboardRate
 * Callers:
 *     xxxInitWindowStation
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall SetKeyboardRate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 result; // rax

  v3 = a1;
  v4 = SGDGetUserSessionState(a1, a2, a3);
  v8 = SGDGetUserSessionState(v6, v5, v7);
  v12 = SGDGetUserSessionState(v10, v9, v11);
  v13 = v3 & 0x1F;
  LODWORD(v8) = v13 * (*(unsigned __int16 *)(v4 + 12600) - *(unsigned __int16 *)(v8 + 12594));
  LODWORD(v13) = (138547333 * (unsigned __int64)(unsigned int)v8) >> 32;
  LOWORD(v8) = *(_WORD *)(v12 + 12594) + (unsigned int)v8 / 0x1F;
  *(_WORD *)(SGDGetUserSessionState(v14, v13, v12) + 12614) = v8;
  v18 = SGDGetUserSessionState(v16, v15, v17);
  v22 = SGDGetUserSessionState(v20, v19, v21);
  v26 = SGDGetUserSessionState(v24, v23, v25);
  v27 = *(unsigned __int16 *)(v22 + 12596);
  v28 = (v3 >> 5) & 3;
  v29 = v28 * (*(unsigned __int16 *)(v18 + 12602) - (unsigned int)v27);
  LODWORD(v29) = (unsigned __int64)(2863311531LL * v29) >> 32;
  LOWORD(v22) = *(_WORD *)(v26 + 12596) + v28 * (*(unsigned __int16 *)(v18 + 12602) - (unsigned int)v27) / 3;
  *(_WORD *)(SGDGetUserSessionState(v27, v29, v26) + 12616) = v22;
  result = SGDGetUserSessionState(v31, v30, v32);
  *(_DWORD *)(result + 12624) |= 1u;
  return result;
}

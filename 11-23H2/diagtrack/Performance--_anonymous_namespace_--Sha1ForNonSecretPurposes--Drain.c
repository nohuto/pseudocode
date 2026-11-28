/*
 * XREFs of Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Drain @ 0x1801EE778
 * Callers:
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append @ 0x1801ED54C (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Drain(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rcx
  int v4; // eax
  int v5; // r15d
  __int64 v6; // rbx
  int v7; // r12d
  _DWORD *v8; // r14
  int v9; // r13d
  __int64 v10; // rbp
  int v11; // r11d
  int v12; // edi
  int v13; // esi
  int v14; // r10d
  int v15; // r9d
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  _DWORD *v19; // rdx
  __int64 v20; // rbp
  int v21; // eax
  int v22; // eax
  _DWORD *v23; // rbp
  __int64 v24; // r14
  int v25; // ecx
  int v26; // eax
  _DWORD *v27; // rdx
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  __int64 result; // rax

  v2 = 64LL;
  v3 = (_DWORD *)(a1 + 40);
  do
  {
    v4 = *v3 ^ *(v3 - 2) ^ v3[6] ^ v3[11];
    ++v3;
    v3[13] = __ROL4__(v4, 1);
    --v2;
  }
  while ( v2 );
  v5 = *(_DWORD *)(a1 + 12);
  v6 = 20LL;
  v7 = *(_DWORD *)(a1 + 16);
  v8 = (_DWORD *)(a1 + 32);
  v9 = *(_DWORD *)(a1 + 20);
  v10 = 20LL;
  v11 = *(_DWORD *)(a1 + 24);
  v12 = v5;
  v13 = *(_DWORD *)(a1 + 28);
  v14 = v7;
  v15 = v9;
  do
  {
    v16 = v14 & v15 | v11 & ~v14;
    v17 = v13 + __ROL4__(v12, 5);
    v13 = v11;
    v11 = v15;
    v18 = *v8 + v16 + v17;
    v15 = __ROR4__(v14, 2);
    ++v8;
    v14 = v12;
    v12 = v18 + 1518500249;
    --v10;
  }
  while ( v10 );
  v19 = (_DWORD *)(a1 + 112);
  v20 = 20LL;
  do
  {
    v21 = *v19++ + __ROL4__(v12, 5) + (v14 ^ v15 ^ v11);
    v22 = v13 + v21;
    v13 = v11;
    v11 = v15;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v22 + 1859775393;
    --v20;
  }
  while ( v20 );
  v23 = (_DWORD *)(a1 + 192);
  v24 = 20LL;
  do
  {
    v25 = *v23++ + (v14 & v15 | v11 & (v14 | v15));
    v26 = v25 + v13 + __ROL4__(v12, 5) - 1894007588;
    v13 = v11;
    v11 = v15;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v26;
    --v24;
  }
  while ( v24 );
  v27 = (_DWORD *)(a1 + 272);
  do
  {
    v28 = v13 + __ROL4__(v12, 5);
    v13 = v11;
    v29 = *v27 + (v14 ^ v15 ^ v11) - 899497514;
    v11 = v15;
    ++v27;
    v30 = v28 + v29;
    v15 = __ROR4__(v14, 2);
    v14 = v12;
    v12 = v30;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)(a1 + 28) += v13;
  *(_DWORD *)(a1 + 24) += v11;
  *(_QWORD *)a1 += 512LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = v5 + v30;
  *(_DWORD *)(a1 + 16) = v7 + v14;
  result = (unsigned int)(v15 + v9);
  *(_DWORD *)(a1 + 20) = result;
  return result;
}

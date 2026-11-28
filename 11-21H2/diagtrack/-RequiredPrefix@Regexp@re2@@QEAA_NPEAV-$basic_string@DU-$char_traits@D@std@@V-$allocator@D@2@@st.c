/*
 * XREFs of ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x18028B658
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x18028A79C (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18028AAC8 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

char __fastcall re2::Regexp::RequiredPrefix(__int64 a1, _QWORD *a2, _BYTE *a3, __int64 *a4)
{
  _BYTE *v5; // r12
  _BYTE *v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  _QWORD *v11; // rsi
  __int64 i; // rdx
  _QWORD *v13; // rax
  int v14; // ecx
  _QWORD *v15; // rdi
  __int64 v16; // rdi
  int v17; // ebx
  int v18; // r15d
  __int64 v19; // r12
  bool v20; // cc
  _QWORD *v21; // rcx
  __int16 v22; // cx
  int v23; // r8d
  char *v24; // rdx
  char result; // al
  char *v28; // [rsp+78h] [rbp+20h]

  v5 = a3;
  v8 = a2;
  if ( a2[3] >= 0x10uLL )
    v8 = (_BYTE *)*a2;
  a2[2] = 0LL;
  *v8 = 0;
  *a3 = 0;
  *a4 = 0LL;
  if ( *(_BYTE *)a1 != 5 )
    return 0;
  v9 = *(unsigned __int16 *)(a1 + 6);
  v10 = 0;
  if ( !(_DWORD)v9 )
    return 0;
  v11 = (_QWORD *)(a1 + 8);
  for ( i = 0LL; i < v9; ++i )
  {
    v13 = (_QWORD *)(a1 + 8);
    if ( (unsigned __int16)v9 > 1u )
      v13 = (_QWORD *)*v11;
    if ( *(_BYTE *)v13[i] != 18 )
      break;
    ++v10;
  }
  if ( !v10 || v10 >= (int)v9 )
    return 0;
  _mm_lfence();
  v14 = *(unsigned __int16 *)(a1 + 6);
  v15 = (_QWORD *)(a1 + 8);
  if ( (unsigned __int16)v14 > 1u )
    v15 = (_QWORD *)*v11;
  v16 = v15[v10];
  if ( (unsigned __int8)(*(_BYTE *)v16 - 3) > 1u )
    return 0;
  v17 = v10 + 1;
  if ( v17 >= v14 )
  {
    v28 = (char *)operator new(0x28uLL);
    v22 = *(_WORD *)(a1 + 2);
    *(_WORD *)v28 = 2;
    *((_WORD *)v28 + 1) = v22;
    *((_DWORD *)v28 + 1) = 1;
    *((_QWORD *)v28 + 2) = 0LL;
    *((_QWORD *)v28 + 1) = 0LL;
    *(_OWORD *)(v28 + 24) = 0LL;
    *a4 = (__int64)v28;
  }
  else
  {
    v18 = v17;
    v19 = v17;
    do
    {
      v20 = (unsigned __int16)v14 <= 1u;
      v21 = (_QWORD *)(a1 + 8);
      if ( !v20 )
        v21 = (_QWORD *)*v11;
      re2::Regexp::Incref((re2::Regexp *)v21[v19], i);
      v14 = *(unsigned __int16 *)(a1 + 6);
      ++v18;
      ++v19;
    }
    while ( v18 < v14 );
    if ( (unsigned __int16)v14 > 1u )
      v11 = (_QWORD *)*v11;
    v5 = a3;
    *a4 = re2::Regexp::Concat((__int64)&v11[v17], v14 - v17, *(unsigned __int16 *)(a1 + 2));
  }
  if ( *(_BYTE *)v16 == 3 )
  {
    v23 = 1;
    v24 = (char *)(v16 + 24);
  }
  else
  {
    v23 = *(_DWORD *)(v16 + 24);
    v24 = *(char **)(v16 + 32);
  }
  re2::ConvertRunesToBytes((*(_BYTE *)(v16 + 2) & 0x20) != 0, v24, v23, (re2 *)a2);
  result = 1;
  *v5 = *(_BYTE *)(v16 + 2) & 1;
  return result;
}

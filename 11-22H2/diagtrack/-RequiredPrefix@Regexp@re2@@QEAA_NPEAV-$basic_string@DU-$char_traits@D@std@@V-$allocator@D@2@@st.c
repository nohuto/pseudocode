/*
 * XREFs of ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1802C85B8
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802C7734 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C7A08 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C8064 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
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
  _QWORD *v14; // rdi
  __int64 v15; // rdi
  int v16; // ebx
  int v17; // eax
  int v18; // r15d
  __int64 v19; // r12
  _QWORD *v20; // rcx
  __int16 v21; // cx
  char *v22; // rdx
  int v23; // r8d
  char result; // al
  char *v27; // [rsp+78h] [rbp+20h]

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
  v14 = (_QWORD *)(a1 + 8);
  if ( *(_WORD *)(a1 + 6) > 1u )
    v14 = (_QWORD *)*v11;
  v15 = v14[v10];
  if ( *(_BYTE *)v15 != 3 && *(_BYTE *)v15 != 4 )
    return 0;
  v16 = v10 + 1;
  if ( v16 >= *(unsigned __int16 *)(a1 + 6) )
  {
    v27 = (char *)operator new(0x28uLL);
    v21 = *(_WORD *)(a1 + 2);
    *(_WORD *)v27 = 2;
    *((_WORD *)v27 + 1) = v21;
    *((_DWORD *)v27 + 1) = 1;
    *((_QWORD *)v27 + 2) = 0LL;
    *((_QWORD *)v27 + 1) = 0LL;
    *(_OWORD *)(v27 + 24) = 0LL;
    *a4 = (__int64)v27;
  }
  else
  {
    LOWORD(v17) = *(_WORD *)(a1 + 6);
    v18 = v16;
    v19 = v16;
    do
    {
      v20 = (_QWORD *)(a1 + 8);
      if ( (unsigned __int16)v17 > 1u )
        v20 = (_QWORD *)*v11;
      re2::Regexp::Incref((re2::Regexp *)v20[v19], i);
      v17 = *(unsigned __int16 *)(a1 + 6);
      ++v18;
      ++v19;
    }
    while ( v18 < v17 );
    if ( (unsigned __int16)v17 > 1u )
      v11 = (_QWORD *)*v11;
    v5 = a3;
    *a4 = re2::Regexp::Concat((__int64)&v11[v16], v17 - v16, *(unsigned __int16 *)(a1 + 2));
  }
  if ( *(_BYTE *)v15 == 3 )
  {
    v22 = (char *)(v15 + 24);
    v23 = 1;
  }
  else
  {
    v22 = *(char **)(v15 + 32);
    v23 = *(_DWORD *)(v15 + 24);
  }
  re2::ConvertRunesToBytes((*(_BYTE *)(v15 + 2) & 0x20) != 0, v22, v23, (re2 *)a2);
  result = 1;
  *v5 = *(_BYTE *)(v15 + 2) & 1;
  return result;
}

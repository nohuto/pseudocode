/*
 * XREFs of _lambda_eb99303460285b898ce48fb62c6bb65b_::operator() @ 0x1801FFCB8
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802009E8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1801FFA64 (--$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-.c)
 */

char *__fastcall lambda_eb99303460285b898ce48fb62c6bb65b_::operator()(_QWORD *a1, char *a2)
{
  __int64 v2; // r9
  _WORD *v4; // rdx
  __int64 v6; // r10
  __int16 v7; // ax
  _WORD *v8; // rax
  __int64 v9; // rdx
  signed __int64 v10; // r8
  int *v11; // rcx
  __int16 v12; // ax
  int *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  int *v17; // rcx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int128 v26; // xmm1
  char *result; // rax
  int v28[128]; // [rsp+20h] [rbp-2C8h] BYREF
  _BYTE v29[176]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v2 = a1[1] - (_QWORD)v29;
  v4 = v29;
  v6 = 86LL;
  do
  {
    if ( v6 == -2147483560 )
      break;
    v7 = *(_WORD *)((char *)v4 + v2);
    if ( !v7 )
      break;
    *v4++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v4 - 1;
  if ( v6 )
    v8 = v4;
  *v8 = 0;
  if ( !v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      235LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)0x8007007ALL,
      v28[0]);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  v9 = 256LL;
  v10 = a2 - (char *)v28;
  v11 = v28;
  do
  {
    if ( v9 == -2147483390 )
      break;
    v12 = *(_WORD *)((char *)v11 + v10);
    if ( !v12 )
      break;
    *(_WORD *)v11 = v12;
    v11 = (int *)((char *)v11 + 2);
    --v9;
  }
  while ( v9 );
  v13 = (int *)((char *)v11 - 2);
  if ( v9 )
    v13 = v11;
  *(_WORD *)v13 = 0;
  if ( !v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      239LL,
      (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)0x8007007ALL,
      v28[0]);
  v14 = *a1;
  v15 = *(_QWORD *)(*a1 + 1048LL);
  if ( v15 == *(_QWORD *)(*a1 + 1056LL) )
    return std::vector<SELECTED_INPUT_METHOD_DATA>::_Emplace_reallocate<SELECTED_INPUT_METHOD_DATA const &>(
             v14 + 1040,
             (_BYTE *)v15,
             (__int64)v28);
  v16 = 5LL;
  v17 = v28;
  do
  {
    v18 = *((_OWORD *)v17 + 1);
    *(_OWORD *)v15 = *(_OWORD *)v17;
    v19 = *((_OWORD *)v17 + 2);
    *(_OWORD *)(v15 + 16) = v18;
    v20 = *((_OWORD *)v17 + 3);
    *(_OWORD *)(v15 + 32) = v19;
    v21 = *((_OWORD *)v17 + 4);
    *(_OWORD *)(v15 + 48) = v20;
    v22 = *((_OWORD *)v17 + 5);
    *(_OWORD *)(v15 + 64) = v21;
    v23 = *((_OWORD *)v17 + 6);
    *(_OWORD *)(v15 + 80) = v22;
    v24 = *((_OWORD *)v17 + 7);
    v17 += 32;
    *(_OWORD *)(v15 + 96) = v23;
    v15 += 128LL;
    *(_OWORD *)(v15 - 16) = v24;
    --v16;
  }
  while ( v16 );
  v25 = *((_QWORD *)v17 + 4);
  v26 = *((_OWORD *)v17 + 1);
  *(_OWORD *)v15 = *(_OWORD *)v17;
  *(_OWORD *)(v15 + 16) = v26;
  *(_QWORD *)(v15 + 32) = v25;
  result = (char *)(unsigned int)v17[10];
  *(_DWORD *)(v15 + 40) = (_DWORD)result;
  *(_QWORD *)(v14 + 1048) += 684LL;
  return result;
}

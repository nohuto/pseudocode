/*
 * XREFs of AppendCustomSamplerShaderBody
 * Callers:
 *     AppendShaderBody
 * Callees:
 *     ??1?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AppendNode@CShaderLinkingGraphBuilder@@QEAAJW4ShaderLinkingArgument@@PEBDPEAUID3D11Module@@1V?$span@$$CBW4ShaderLinkingArgument@@$0?0@gsl@@@Z
 *     ?clear_region@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?insert@?$vector_facade@DV?$buffer_impl@D$0DA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@D@2@V?$basic_iterator@$$CBD@2@_KAEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     AppendColorModifications
 *     GetExtendModeDecoration
 *     memcpy_0
 */

__int64 __fastcall AppendCustomSamplerShaderBody(
        _QWORD *a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rdi
  _BYTE *v12; // rbx
  char v13; // cl
  char ExtendModeDecoration; // al
  int appended; // eax
  unsigned int v16; // edi
  _BYTE *v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE *v21; // [rsp+38h] [rbp-99h] BYREF
  __int64 v22; // [rsp+40h] [rbp-91h]
  __int64 v23; // [rsp+48h] [rbp-89h]
  __int64 v24; // [rsp+50h] [rbp-81h]
  __int128 v25; // [rsp+60h] [rbp-71h] BYREF
  void *v26; // [rsp+70h] [rbp-61h] BYREF
  _BYTE *v27; // [rsp+78h] [rbp-59h]
  char *v28; // [rsp+80h] [rbp-51h]
  _BYTE v29[48]; // [rsp+88h] [rbp-49h] BYREF
  char v30; // [rsp+B8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  v23 = a5;
  v22 = a6;
  v11 = -1LL;
  v24 = a7;
  v26 = v29;
  v27 = v29;
  v28 = &v30;
  do
  {
    ++v11;
  }
  while ( *(_BYTE *)(*(_QWORD *)(a3 + 40) + v11) );
  LOBYTE(v20) = 0;
  if ( v11 == -3 )
  {
    detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v26,
      0LL,
      0LL);
  }
  else
  {
    v21 = v29;
    detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::insert(
      (__int64 *)&v26,
      &v25,
      &v21,
      v11 + 3,
      &v20);
  }
  memcpy_0(v26, *(const void **)(a3 + 40), v11 + 1);
  v12 = (_BYTE *)(a4 + 32LL * (unsigned __int8)*(_WORD *)(a3 + 52));
  if ( v12[18] )
  {
    v13 = v12[16];
    if ( v13 )
    {
      *((_BYTE *)v26 + v11) = GetExtendModeDecoration(v13);
      ExtendModeDecoration = GetExtendModeDecoration(v12[17]);
      *((_BYTE *)v26 + v11 + 1) = ExtendModeDecoration;
      *((_BYTE *)v26 + v11 + 2) = 0;
    }
  }
  v25 = *(_OWORD *)a3;
  appended = CShaderLinkingGraphBuilder::AppendNode(a1, a2, v23, v22, (__int64)v26, &v25, v20);
  v16 = appended;
  if ( appended < 0 )
  {
    v19 = 1153LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\shaderlinking.cpp",
      (const char *)(unsigned int)appended);
    detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::~vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>((__int64 *)&v26);
    return v16;
  }
  appended = AppendColorModifications(a1, (__int64)v12, a2, v24);
  v16 = appended;
  if ( appended < 0 )
  {
    v19 = 1162LL;
    goto LABEL_18;
  }
  v17 = v26;
  if ( v27 != v26 )
  {
    detail::vector_facade<char,detail::buffer_impl<char,48,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v26,
      0LL,
      v27 - (_BYTE *)v26);
    v17 = v26;
  }
  v26 = 0LL;
  if ( v17 == v29 )
  {
    v17 = 0LL;
  }
  operator delete(v17);
  return 0LL;
}

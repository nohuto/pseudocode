/*
 * XREFs of ?reserve_region@?$vector_facade@UClippingScopeState@CScopedClipStack@@V?$buffer_impl@UClippingScopeState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUClippingScopeState@CScopedClipStack@@_K0@Z
 * Callers:
 *     ?EnterClippingScope@CScopedClipStack@@QEAAX_NAEBVCMILMatrix@@PEBV2@@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 * Callees:
 *     ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@0V12@@Z
 *     ??0ClippingScopeState@CScopedClipStack@@QEAA@$$QEAU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_GClippingScopeState@CScopedClipStack@@QEAAPEAXI@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

CScopedClipStack::ClippingScopeState *__fastcall detail::vector_facade<CScopedClipStack::ClippingScopeState,detail::buffer_impl<CScopedClipStack::ClippingScopeState,10,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  char *v6; // rbx
  signed __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rsi
  CScopedClipStack::ClippingScopeState *v12; // rdi
  CScopedClipStack::ClippingScopeState *v13; // rsi
  CScopedClipStack::ClippingScopeState *i; // rbx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  LPVOID v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rbx
  void *v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // r11
  __int64 v29; // r10
  LPVOID v30; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+28h] [rbp-60h]
  signed __int64 v32; // [rsp+30h] [rbp-58h]
  _BYTE v33[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[1];
  v4 = a1[2];
  if ( !(0xD37A6F4DE9BD37A7uLL * ((v4 - v2) >> 3)) )
  {
    v16 = 0xD37A6F4DE9BD37A7uLL * ((v2 - *a1) >> 3);
    v17 = v16 + 1;
    if ( v16 + 1 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v18 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)a1,
            0xD37A6F4DE9BD37A7uLL * ((v4 - *a1) >> 3),
            v17);
    v19 = operator new(saturated_mul(v18, 0xB8uLL));
    v20 = a1[1];
    v21 = *a1;
    v22 = (__int64)v19;
    v30 = v19;
    v31 = v16;
    v32 = 0LL;
    std::uninitialized_move<std::move_iterator<CScopedClipStack::ClippingScopeState *>,stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>>(
      (__int64)v33,
      v21,
      v20,
      &v30);
    detail::destruct_range<CScopedClipStack::ClippingScopeState>(
      (CScopedClipStack::ClippingScopeState *)*a1,
      (CScopedClipStack::ClippingScopeState *)a1[1]);
    v23 = (void *)*a1;
    v24 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v22;
    if ( v24 )
    {
      v23 = 0LL;
    }
    operator delete(v23);
    v2 = *a1 + 184 * v16;
    a1[1] = v2;
    a1[2] = *a1 + 184 * v18;
  }
  v6 = (char *)*a1;
  v7 = 0xD37A6F4DE9BD37A7uLL * ((v2 - *a1) >> 3);
  v8 = v7 - a2;
  v9 = *a1 + 8 * ((v2 - *a1) >> 3);
  if ( !v9 )
  {
    goto LABEL_21;
  }
  v10 = v7 - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  if ( v2 != v2 - 184 * v10 )
  {
    v25 = 0LL;
    v26 = v2 - 184;
    while ( 1 )
    {
      CScopedClipStack::ClippingScopeState::ClippingScopeState(v9 + 184 * v25, v26);
      if ( v27 == v29 )
      {
        break;
      }
      v26 = v27 - 184;
      if ( v28 )
      {
        v25 = v28 - 1;
        if ( v28 == 1 )
        {
          continue;
        }
      }
      goto LABEL_21;
    }
  }
  if ( v8 <= 1 )
  {
    v11 = 184 * a2;
    goto LABEL_8;
  }
  if ( v7 && (!v6 || v7 < 0) )
  {
LABEL_21:
    _invalid_parameter_noinfo_noreturn();
  }
  v11 = 184 * a2;
  v31 = v7;
  v32 = v7;
  v30 = v6;
  std::move_backward<std::move_iterator<CScopedClipStack::ClippingScopeState *>,stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>>(
    (__int64)v33,
    (__int64)&v6[184 * a2],
    (__int64)&v6[184 * v7 - 184],
    &v30);
LABEL_8:
  v12 = (CScopedClipStack::ClippingScopeState *)&v6[184 * a2 + 184];
  if ( v9 < (unsigned __int64)v12 )
  {
    v12 = (CScopedClipStack::ClippingScopeState *)v9;
  }
  v13 = (CScopedClipStack::ClippingScopeState *)&v6[v11];
  for ( i = v13; i != v12; i = (CScopedClipStack::ClippingScopeState *)((char *)i + 184) )
  {
    CScopedClipStack::ClippingScopeState::`scalar deleting destructor'(i);
  }
  a1[1] += 184LL;
  return v13;
}

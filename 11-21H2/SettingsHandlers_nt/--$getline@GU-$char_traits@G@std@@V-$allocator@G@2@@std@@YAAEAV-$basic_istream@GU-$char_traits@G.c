/*
 * XREFs of ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z @ 0x1801606E4
 * Callers:
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x1801616F4 (-splitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800CAE80 (--$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@-$basic_string@GU-$char_tra.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // edi
  char v5; // r15
  __int64 v6; // r12
  __int64 v7; // rcx
  _WORD *v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int16 i; // r9
  __int64 v14; // rcx
  char v18; // [rsp+80h] [rbp+18h]
  unsigned int v19; // [rsp+88h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v19 = 0;
  v5 = 0;
  v18 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  LOBYTE(a2) = 1;
  if ( !(unsigned __int8)std::basic_istream<unsigned short>::_Ipfx(v3, a2) )
    goto LABEL_20;
  v8 = (_WORD *)v2;
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    v8 = *(_WORD **)v2;
  try
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    *v8 = 0;
    for ( i = std::basic_streambuf<unsigned short>::sgetc(*(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72));
          ;
          i = std::basic_streambuf<unsigned short>::snextc(*(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72)) )
    {
      if ( i == -1 )
      {
        v4 = 1;
        goto LABEL_12;
      }
      if ( i == 59 )
      {
        v5 = 1;
        v18 = 1;
        std::basic_streambuf<unsigned short>::sbumpc(*(_QWORD *)(*(int *)(*(_QWORD *)v3 + 4LL) + v3 + 72));
        goto LABEL_27;
      }
      v10 = *(_QWORD *)(v2 + 16);
      if ( v10 >= 0x7FFFFFFFFFFFFFFELL )
        break;
      if ( v10 >= *(_QWORD *)(v2 + 24) )
      {
        std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
          (const void **)v2,
          v12,
          v9,
          i);
      }
      else
      {
        *(_QWORD *)(v2 + 16) = v10 + 1;
        v11 = (_WORD *)v2;
        if ( *(_QWORD *)(v2 + 24) >= 8uLL )
          v11 = *(_WORD **)v2;
        v11[v10] = i;
        v11[v10 + 1] = 0;
      }
      v5 = 1;
      v18 = 1;
    }
    v4 = 2;
LABEL_12:
    v19 = v4;
  }
  catch ( ... )
  {
    LOBYTE(v9) = 1;
    std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
    v3 = a1;
    v4 = v19;
    v5 = v18;
    v6 = a1;
  }
LABEL_27:
  if ( !v5 )
LABEL_20:
    v4 |= 2u;
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  v14 = *(_QWORD *)(*(int *)(*(_QWORD *)v6 + 4LL) + v6 + 72);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return v3;
}

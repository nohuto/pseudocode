/*
 * XREFs of _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x18007D8E4
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_8fda44886fd2153a186b4a4a7446e511_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18007D8C0 (--$LambdaEnumWindowsProc@V_lambda_8fda44886fd2153a186b4a4a7446e511_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18007DAF0 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800A5CB0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall lambda_8fda44886fd2153a186b4a4a7446e511_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  const RECT **v6; // rdi
  const RECT *v7; // r14
  const RECT *i; // rbx
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-48h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-38h] BYREF

  v9[1] = a1;
  v9[0] = a2;
  v4 = *a1;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 800LL) + 80LL))(*(_QWORD *)(*a1 + 800LL))
    && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, RECT *))(**(_QWORD **)(v4 + 800) + 96LL))(
         *(_QWORD *)(v4 + 800),
         a2,
         &rcSrc2)
    && ((*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 800) + 24LL))(*(_QWORD *)(v4 + 800), a2)
     || (unsigned __int8)CGlobalRudeWindowManager::IsUsingPositioner(v4, a2, 3LL)) )
  {
    v6 = (const RECT **)a1[1];
    v7 = v6[1];
    for ( i = *v6;
          i != v7
       && (!IntersectRect(&rcDst, i, &rcSrc2)
        || *(_QWORD *)&rcDst.left != *(_QWORD *)&i->left
        || rcDst.right != i->right
        || rcDst.bottom != i->bottom);
          ++i )
    {
      ;
    }
    if ( i != v6[1] )
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        v4 + 656,
        &rcDst,
        v9);
  }
  return 1;
}

/*
 * XREFs of _lambda_c9a883d15d5e0105465976d85987f484_::operator() @ 0x1802714AC
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x180276070 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x180271174 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x18027841C (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator_ea_18027841C.c)
 */

__int64 __fastcall lambda_c9a883d15d5e0105465976d85987f484_::operator()(__int64 **a1)
{
  __int64 v1; // rbx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v5 = **a1;
    if ( *(_BYTE *)a1[1] && *(_BYTE *)a1[2] )
    {
      v1 = *a1[4];
      *(_QWORD *)std::map<HWND__ *,unsigned __int64>::operator[](a1[3] + 74, (__int64)&v5) = v1;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        a1[3] + 74,
        &v5);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20A,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2);
  }
  return 0LL;
}

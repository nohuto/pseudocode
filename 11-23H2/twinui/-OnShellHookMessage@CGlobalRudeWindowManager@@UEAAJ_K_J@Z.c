/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002B240
 * Callers:
 *     <none>
 * Callees:
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x18002B510 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002B620 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18004FA78 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180050C30 (-_Insert_n@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWN.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x180063FCC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18006CAEC (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007C2D0 (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x180115C7E (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_180115C7E.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v6; // rsi
  _QWORD *v7; // r13
  char *v8; // r14
  __int64 v9; // r12
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD ***v15; // r14
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  _QWORD *v26; // rbx
  _QWORD *v27; // r8
  _QWORD *v28; // rbx
  _QWORD *v29; // r8
  _QWORD *v30; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v31; // [rsp+38h] [rbp-40h]
  _QWORD **v32; // [rsp+80h] [rbp+8h] BYREF
  HWND v33; // [rsp+88h] [rbp+10h] BYREF
  RTL_SRWLOCK *v34; // [rsp+90h] [rbp+18h]
  char v35; // [rsp+98h] [rbp+20h] BYREF

  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 86);
  AcquireSRWLockExclusive(v6);
  v34 = v6;
  if ( a2 <= 0x8004 )
  {
    if ( (_DWORD)a2 == 16 )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 3LL, a3);
      goto LABEL_24;
    }
    if ( (_DWORD)a2 != 2 )
    {
      v22 = a2 - 1;
      if ( !v22 )
      {
        CGlobalRudeWindowManager::HandleWindowCreated((CGlobalRudeWindowManager *)((char *)this - 96), a3);
        goto LABEL_24;
      }
      v23 = v22 - 3;
      if ( v23 )
      {
        v24 = v23 - 49;
        if ( !v24 )
        {
          CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 96), a3);
          goto LABEL_24;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          CGlobalRudeWindowManager::HandleFullscreenExit((CGlobalRudeWindowManager *)((char *)this - 96), a3);
          goto LABEL_24;
        }
        if ( v25 != 32718 )
          goto LABEL_24;
      }
      CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 4LL, a3);
      goto LABEL_24;
    }
    v7 = (_QWORD *)((char *)this - 96);
    v33 = a3;
    v8 = (char *)this + 560;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
      v8,
      &v30,
      &v33);
    v9 = 0LL;
    v10 = v30;
    v11 = v30;
    v12 = v31;
    while ( v11 != v31 )
    {
      ++v9;
      v11 = (_QWORD *)*v11;
    }
    v13 = *(_QWORD **)v8;
    v14 = **(_QWORD ***)v8;
    if ( v30 == v14 && v31 == v13 )
    {
      *v13 = v13;
      *(_QWORD *)(*(_QWORD *)v8 + 8LL) = *(_QWORD *)v8;
      *((_QWORD *)v8 + 1) = 0LL;
      if ( v14 != *(_QWORD **)v8 )
      {
        do
        {
          v26 = (_QWORD *)*v14;
          operator delete(v14);
          v14 = v26;
        }
        while ( v26 != *(_QWORD **)v8 );
      }
      if ( (unsigned __int64)((__int64)(*((_QWORD *)v8 + 4) - *((_QWORD *)v8 + 2)) >> 3) < 0x10 )
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
          v8 + 16,
          16LL);
      v32 = *(_QWORD ***)v8;
      *((_QWORD *)v8 + 3) = *((_QWORD *)v8 + 2);
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
        (_DWORD)v8 + 16,
        (unsigned int)&v35,
        *((_QWORD *)v8 + 2),
        16,
        (__int64)&v32);
      *((_QWORD *)v8 + 5) = 7LL;
      *((_QWORD *)v8 + 6) = 8LL;
    }
    else
    {
      while ( v10 != v12 )
      {
        v27 = v10;
        v10 = (_QWORD *)*v10;
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
          v8,
          &v32,
          v27);
      }
    }
    if ( v9 )
      goto LABEL_45;
    v15 = (_QWORD ***)(v7 + 90);
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
      v7 + 90,
      &v30,
      &v33);
    v16 = v30;
    v17 = v30;
    v18 = v31;
    while ( v17 != v31 )
    {
      ++v9;
      v17 = (_QWORD *)*v17;
    }
    v19 = *v15;
    v20 = **v15;
    if ( v30 == v20 && v31 == v19 )
    {
      *v19 = v19;
      (*v15)[1] = *v15;
      v7[91] = 0LL;
      if ( v20 != *v15 )
      {
        do
        {
          v28 = (_QWORD *)*v20;
          operator delete(v20);
          v20 = v28;
        }
        while ( v28 != *v15 );
      }
      if ( (unsigned __int64)((__int64)(v7[94] - v7[92]) >> 3) < 0x10 )
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
          v7 + 92,
          16LL);
      v32 = *v15;
      v7[93] = v7[92];
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
        (_DWORD)v7 + 736,
        (unsigned int)&v33,
        v7[92],
        16,
        (__int64)&v32);
      v7[95] = 7LL;
      v7[96] = 8LL;
    }
    else
    {
      while ( v16 != v18 )
      {
        v29 = v16;
        v16 = (_QWORD *)*v16;
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
          v7 + 90,
          &v32,
          v29);
      }
    }
    if ( v9 )
LABEL_45:
      CGlobalRudeWindowManager::RecalculateRudeWindowState(v7, 2LL, a3);
  }
LABEL_24:
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return 0LL;
}

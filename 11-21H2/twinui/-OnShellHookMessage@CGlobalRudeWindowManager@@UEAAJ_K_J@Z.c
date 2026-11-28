/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180052030
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x180024BB4 (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180024D98 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180024E50 (-_Insert_n@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHWN.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x1800523C0 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180052500 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007DA2C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1800A5BC8 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_1800A5BC8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v6; // rsi
  _QWORD *v7; // r13
  char *v8; // r15
  __int64 v9; // r12
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD **v15; // rdx
  char *v16; // r8
  _QWORD ***v17; // r15
  _QWORD *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD **v23; // rdx
  char *v24; // r8
  _QWORD *v26; // r8
  _QWORD *v27; // rbx
  _QWORD *v28; // rbx
  _QWORD *v29; // r8
  _QWORD *v30; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v31; // [rsp+38h] [rbp-40h]
  HWND v32; // [rsp+80h] [rbp+8h] BYREF
  _QWORD **v33; // [rsp+88h] [rbp+10h] BYREF
  RTL_SRWLOCK *v34; // [rsp+90h] [rbp+18h]
  __int64 v35; // [rsp+98h] [rbp+20h] BYREF

  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 86);
  AcquireSRWLockExclusive(v6);
  v34 = v6;
  if ( a2 <= 0x8004 )
  {
    switch ( (_DWORD)a2 )
    {
      case 0x10:
        CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 3LL, a3);
        break;
      case 2:
        v7 = (_QWORD *)((char *)this - 96);
        v32 = a3;
        v8 = (char *)this + 560;
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
          v8,
          &v30,
          &v32);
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
          v15 = *(_QWORD ***)v8;
          if ( v14 != *(_QWORD **)v8 )
          {
            do
            {
              v27 = (_QWORD *)*v14;
              operator delete(v14);
              v14 = v27;
              v15 = *(_QWORD ***)v8;
            }
            while ( v27 != *(_QWORD **)v8 );
          }
          v16 = (char *)*((_QWORD *)v8 + 2);
          if ( (unsigned __int64)((__int64)(*((_QWORD *)v8 + 4) - (_QWORD)v16) >> 3) < 0x10 )
          {
            std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
              (_QWORD *)v8 + 2,
              0x10uLL);
            v15 = *(_QWORD ***)v8;
            v16 = (char *)*((_QWORD *)v8 + 2);
          }
          v33 = v15;
          *((_QWORD *)v8 + 3) = v16;
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
            (_QWORD *)v8 + 2,
            &v35,
            v16,
            0x10uLL,
            (unsigned __int64 *)&v33);
          *((_QWORD *)v8 + 5) = 7LL;
          *((_QWORD *)v8 + 6) = 8LL;
        }
        else
        {
          while ( v10 != v12 )
          {
            v26 = v10;
            v10 = (_QWORD *)*v10;
            std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
              v8,
              &v33,
              v26);
          }
        }
        if ( v9 )
          goto LABEL_22;
        v17 = (_QWORD ***)(v7 + 90);
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
          v7 + 90,
          &v30,
          &v32);
        v18 = v30;
        v19 = v30;
        v20 = v31;
        while ( v19 != v31 )
        {
          ++v9;
          v19 = (_QWORD *)*v19;
        }
        v21 = *v17;
        v22 = **v17;
        if ( v30 == v22 && v31 == v21 )
        {
          *v21 = v21;
          (*v17)[1] = *v17;
          v7[91] = 0LL;
          v23 = *v17;
          if ( v22 != *v17 )
          {
            do
            {
              v28 = (_QWORD *)*v22;
              operator delete(v22);
              v22 = v28;
              v23 = *v17;
            }
            while ( v28 != *v17 );
          }
          v24 = (char *)v7[92];
          if ( (unsigned __int64)((__int64)(v7[94] - (_QWORD)v24) >> 3) < 0x10 )
          {
            std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
              v7 + 92,
              0x10uLL);
            v23 = *v17;
            v24 = (char *)v7[92];
          }
          v32 = (HWND)v23;
          v7[93] = v24;
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Insert_n(
            v7 + 92,
            &v33,
            v24,
            0x10uLL,
            (unsigned __int64 *)&v32);
          v7[95] = 7LL;
          v7[96] = 8LL;
        }
        else
        {
          while ( v18 != v20 )
          {
            v29 = v18;
            v18 = (_QWORD *)*v18;
            std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
              v7 + 90,
              &v32,
              v29);
          }
        }
        if ( v9 )
LABEL_22:
          CGlobalRudeWindowManager::RecalculateRudeWindowState(v7, 2LL, a3);
        break;
      case 1:
        if ( (*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 88) + 80LL))(
               *((_QWORD *)this + 88),
               a3)
          && !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 88) + 72LL))(
                *((_QWORD *)this + 88),
                a3)
          && (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 88) + 64LL))(
               *((_QWORD *)this + 88),
               a3) )
        {
          CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 1LL, a3);
        }
        break;
      default:
        if ( (_DWORD)a2 != 4 )
        {
          if ( (_DWORD)a2 == 53 )
          {
            CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 96), a3);
            break;
          }
          if ( (_DWORD)a2 == 54 )
          {
            CGlobalRudeWindowManager::HandleFullscreenExit((CGlobalRudeWindowManager *)((char *)this - 96), a3);
            break;
          }
          if ( (_DWORD)a2 != 32772 )
            break;
        }
        CGlobalRudeWindowManager::RecalculateRudeWindowState((char *)this - 96, 4LL, a3);
        break;
    }
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return 0LL;
}

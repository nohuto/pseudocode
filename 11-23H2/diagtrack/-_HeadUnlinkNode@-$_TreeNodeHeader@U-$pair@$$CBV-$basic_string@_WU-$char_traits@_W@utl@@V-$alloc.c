/*
 * XREFs of ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802C1894
 * Callers:
 *     ?erase@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEAA?AV?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@V?$_TreeConstIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802C1DD8 (-erase@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$$CBV-$b.c)
 * Callees:
 *     ?_NodeRotate@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x1802C1B48 (-_NodeRotate@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator.c)
 *     ?_NodeRotateNonRoot@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x1802C1BC4 (-_NodeRotateNonRoot@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$al.c)
 *     ?_ReplaceChild@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAXPEBU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@PEAU32@@Z @ 0x1802C1C4C (-_ReplaceChild@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocat.c)
 *     ?_Traverse@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N@Z @ 0x1802C1D54 (-_Traverse@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_.c)
 */

char __fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_HeadUnlinkNode(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  _QWORD *v5; // r11
  unsigned __int64 v6; // rbp
  bool v7; // si
  int v8; // eax
  int v9; // ecx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  char v12; // r10
  unsigned __int64 i; // rbx
  unsigned __int64 *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  char v17; // r10
  _QWORD *v18; // rsi
  _QWORD *v19; // r11
  unsigned __int64 v20; // r14
  _QWORD *v21; // r10
  __int64 v22; // rcx
  _QWORD *v23; // rax

  v2 = *a2;
  v3 = a2[2];
  v5 = a2;
  v6 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
  LOBYTE(a2) = v3 != (_QWORD)&utl::_TreeSentinel;
  v7 = 0;
  v8 = v3 != (_QWORD)&utl::_TreeSentinel;
  v9 = v8 + (v5[1] != (_QWORD)&utl::_TreeSentinel);
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v18 = (_QWORD *)v5[(unsigned __int8)a2 + 1];
      if ( (_QWORD *)a1[(unsigned __int8)a2 + 1] == v5 )
        a1[(unsigned __int8)a2 + 1] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                                        v5,
                                        a2);
      LOBYTE(v8) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                     v6,
                     v5,
                     v18);
      *v18 = *v19;
    }
    else
    {
      v10 = *(_QWORD **)(v3 + 8);
      if ( v10 == (_QWORD *)&utl::_TreeSentinel )
      {
        *(_QWORD *)v3 = v2;
        v11 = (_QWORD *)v5[1];
        *(_QWORD *)(v3 + 8) = v11;
        *v11 &= 1uLL;
        *v11 |= v3;
        **(_QWORD **)(v3 + 16) = v3 | 1;
        LOBYTE(v8) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                       v6,
                       v5,
                       v3);
        if ( v12 )
        {
          i = v3;
          v7 = 1;
          goto LABEL_20;
        }
      }
      else
      {
        do
        {
          i = v3;
          v3 = (unsigned __int64)v10;
          v10 = (_QWORD *)v10[1];
        }
        while ( v10 != (_QWORD *)&utl::_TreeSentinel );
        v14 = *(unsigned __int64 **)(v3 + 16);
        *(_QWORD *)(i + 8) = v14;
        *v14 = i | 1;
        *(_QWORD *)v3 = *v5;
        v15 = (_QWORD *)v5[1];
        *(_QWORD *)(v3 + 8) = v15;
        *v15 &= 1uLL;
        *v15 |= v3;
        v16 = (_QWORD *)v5[2];
        *(_QWORD *)(v3 + 16) = v16;
        *v16 &= 1uLL;
        *v16 |= v3;
        LOBYTE(v8) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_ReplaceChild(
                       v6,
                       v5,
                       v3);
        if ( v17 )
          goto LABEL_20;
      }
    }
  }
  else if ( a1 == (_QWORD *)v6 )
  {
    *a1 = a1;
    a1[1] = a1;
    a1[2] = a1;
  }
  else
  {
    if ( (_QWORD *)a1[1] == v5 )
    {
      a1[1] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                v5,
                0LL);
    }
    else if ( (_QWORD *)a1[2] == v5 )
    {
      LOBYTE(a2) = 1;
      a1[2] = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_Traverse(
                v5,
                a2);
    }
    v7 = *(_QWORD *)(v6 + 16) == (_QWORD)v5;
    *(_QWORD *)(v6 + 8LL * v7 + 8) = &utl::_TreeSentinel;
    LOBYTE(v8) = ~*(_BYTE *)v5;
    if ( (*(_BYTE *)v5 & 1) != 0 )
    {
      for ( i = v6; ; v7 = *(_QWORD *)(i + 16) == v20 )
      {
LABEL_20:
        v20 = i;
        if ( (**(_BYTE **)(i + 8 * !v7 + 8) & 1) == 0 )
        {
          LOBYTE(v2) = 1;
          LOBYTE(a2) = v7;
          utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
            i,
            a2,
            0LL,
            v2);
        }
        v21 = *(_QWORD **)(i + 8 * !v7 + 8);
        if ( (*(_BYTE *)v21[!v7 + 1] & 1) == 0 )
          break;
        if ( (*(_BYTE *)v21[v7 + 1] & 1) == 0 )
        {
          LOBYTE(v2) = 1;
          LOBYTE(a2) = !v7;
          LOBYTE(v3) = 1;
          utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotateNonRoot(
            *(_QWORD *)(i + 8 * !v7 + 8),
            a2,
            v3,
            v2);
          LOBYTE(v2) = v3 & *(_BYTE *)i;
          goto LABEL_30;
        }
        *v21 &= ~1uLL;
        v22 = *(_QWORD *)i;
        LOBYTE(v8) = ~(unsigned __int8)*(_QWORD *)i;
        if ( (*(_QWORD *)i & 1) == 0 )
        {
          *(_QWORD *)i = v22 | 1;
          return v8;
        }
        i = v22 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( a1 == (_QWORD *)(v22 & 0xFFFFFFFFFFFFFFFEuLL) )
          return v8;
      }
      LOBYTE(v3) = 1;
      v23 = (_QWORD *)v21[!v7 + 1];
      *v23 |= 1uLL;
      LOBYTE(v2) = *(_BYTE *)i & 1;
LABEL_30:
      LOBYTE(a2) = v7;
      LOBYTE(v8) = utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
                     i,
                     a2,
                     v3,
                     v2);
    }
  }
  return v8;
}

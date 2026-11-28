/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801CDB24
 * Callers:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801CDA98 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Mic_ea_1801CDA98.c)
 * Callees:
 *     ??$swap@D$0A@@std@@YAXAEAD0@Z @ 0x180157EC0 (--$swap@D$0A@@std@@YAXAEAD0@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801CA908 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801CE848 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801CEA04 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 */

char *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Extract(
        _QWORD *a1,
        char *a2)
{
  char *v3; // [rsp+20h] [rbp-58h]
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+20h] [rbp-58h]
  char *v6; // [rsp+28h] [rbp-50h]
  char *v7; // [rsp+30h] [rbp-48h]
  char *i; // [rsp+40h] [rbp-38h]
  char *j; // [rsp+48h] [rbp-30h]
  char *v11; // [rsp+50h] [rbp-28h]
  char *v12; // [rsp+58h] [rbp-20h]
  char *v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>,std::_Iterator_base0>::operator++((__int64)&v14);
  v3 = a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 25LL) )
  {
    v7 = (char *)*((_QWORD *)a2 + 2);
  }
  else if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 25LL) )
  {
    v7 = *(char **)a2;
  }
  else
  {
    v3 = v14;
    v7 = (char *)*((_QWORD *)v14 + 2);
  }
  if ( v3 == a2 )
  {
    v6 = (char *)*((_QWORD *)a2 + 1);
    if ( !v7[25] )
      *((_QWORD *)v7 + 1) = v6;
    if ( *(char **)(*a1 + 8LL) == a2 )
    {
      *(_QWORD *)(*a1 + 8LL) = v7;
    }
    else if ( *(char **)v6 == a2 )
    {
      *(_QWORD *)v6 = v7;
    }
    else
    {
      *((_QWORD *)v6 + 2) = v7;
    }
    if ( *(char **)*a1 == a2 )
    {
      if ( v7[25] )
      {
        v11 = v6;
      }
      else
      {
        for ( i = v7; !*(_BYTE *)(*(_QWORD *)i + 25LL); i = *(char **)i )
          ;
        v11 = i;
      }
      *(_QWORD *)*a1 = v11;
    }
    if ( *(char **)(*a1 + 16LL) == a2 )
    {
      if ( v7[25] )
      {
        v12 = v6;
      }
      else
      {
        for ( j = v7; !*(_BYTE *)(*((_QWORD *)j + 2) + 25LL); j = (char *)*((_QWORD *)j + 2) )
          ;
        v12 = j;
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)a2 + 8LL) = v3;
    *(_QWORD *)v3 = *(_QWORD *)a2;
    if ( v3 == *((char **)a2 + 2) )
    {
      v6 = v3;
    }
    else
    {
      v6 = (char *)*((_QWORD *)v3 + 1);
      if ( !v7[25] )
        *((_QWORD *)v7 + 1) = v6;
      *(_QWORD *)v6 = v7;
      *((_QWORD *)v3 + 2) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL) = v3;
    }
    if ( *(char **)(*a1 + 8LL) == a2 )
    {
      *(_QWORD *)(*a1 + 8LL) = v3;
    }
    else if ( **((char ***)a2 + 1) == a2 )
    {
      **((_QWORD **)a2 + 1) = v3;
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 16LL) = v3;
    }
    *((_QWORD *)v3 + 1) = *((_QWORD *)a2 + 1);
    std::swap<char,0>(v3 + 24, a2 + 24);
  }
  if ( a2[24] == 1 )
  {
    while ( v7 != *(char **)(*a1 + 8LL) && v7[24] == 1 )
    {
      if ( v7 == *(char **)v6 )
      {
        v4 = *((_QWORD *)v6 + 2);
        if ( !*(_BYTE *)(v4 + 24) )
        {
          *(_BYTE *)(v4 + 24) = 1;
          v6[24] = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
            a1,
            v6);
          v4 = *((_QWORD *)v6 + 2);
        }
        if ( *(_BYTE *)(v4 + 25) )
        {
          v7 = v6;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)v4 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v4 + 16) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v4 + 16) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v4 + 24LL) = 1;
              *(_BYTE *)(v4 + 24) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
                a1,
                v4);
              v4 = *((_QWORD *)v6 + 2);
            }
            *(_BYTE *)(v4 + 24) = v6[24];
            v6[24] = 1;
            *(_BYTE *)(*(_QWORD *)(v4 + 16) + 24LL) = 1;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
              a1,
              v6);
            break;
          }
          *(_BYTE *)(v4 + 24) = 0;
          v7 = v6;
        }
      }
      else
      {
        v5 = *(_QWORD *)v6;
        if ( !*(_BYTE *)(*(_QWORD *)v6 + 24LL) )
        {
          *(_BYTE *)(v5 + 24) = 1;
          v6[24] = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
            a1,
            v6);
          v5 = *(_QWORD *)v6;
        }
        if ( *(_BYTE *)(v5 + 25) )
        {
          v7 = v6;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)(v5 + 16) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v5 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v5 + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)(v5 + 16) + 24LL) = 1;
              *(_BYTE *)(v5 + 24) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Lrotate(
                a1,
                v5);
              v5 = *(_QWORD *)v6;
            }
            *(_BYTE *)(v5 + 24) = v6[24];
            v6[24] = 1;
            *(_BYTE *)(*(_QWORD *)v5 + 24LL) = 1;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
              a1,
              v6);
            break;
          }
          *(_BYTE *)(v5 + 24) = 0;
          v7 = v6;
        }
      }
      v6 = (char *)*((_QWORD *)v7 + 1);
    }
    v7[24] = 1;
  }
  if ( a1[1] )
    --a1[1];
  return a2;
}

/*
 * XREFs of ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800B4250
 * Callers:
 *     ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B416C (-ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Find<std::wstring>(
        __int64 *a1,
        char *a2)
{
  __int64 *v2; // r15
  char *v3; // r11
  __int64 *v4; // r14
  int v5; // r12d
  __int64 *v6; // r10
  unsigned __int64 v7; // rbp
  char *v8; // r9
  char *v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  signed __int64 v12; // r9
  unsigned __int16 v13; // dx
  int v14; // eax
  _QWORD *v15; // rax
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rcx
  __int64 v20; // r11
  unsigned __int16 v21; // dx

  v2 = (__int64 *)*a1;
  v3 = a2;
  v4 = (__int64 *)*a1;
  v5 = 1;
  v6 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *((_QWORD *)a2 + 2);
    do
    {
      v8 = (char *)(v6 + 4);
      v9 = v3;
      if ( *((_QWORD *)v3 + 3) >= 8uLL )
        v9 = *(char **)v3;
      v10 = v6[6];
      if ( (unsigned __int64)v6[7] >= 8 )
        v8 = *(char **)v8;
      v11 = v7;
      if ( v7 >= v10 )
        v11 = v6[6];
      if ( v11 )
      {
        v12 = v8 - v9;
        while ( 1 )
        {
          v13 = *(_WORD *)&v9[v12];
          if ( v13 > *(_WORD *)v9 )
          {
            v14 = 1;
            goto LABEL_18;
          }
          if ( v13 < *(_WORD *)v9 )
            break;
          if ( v11 == 1 )
            goto LABEL_10;
          --v11;
          v9 += 2;
        }
        v14 = -1;
LABEL_18:
        if ( v14 < 0 )
        {
LABEL_19:
          v6 = (__int64 *)v6[2];
          continue;
        }
      }
      else
      {
LABEL_10:
        if ( v10 < v7 )
          goto LABEL_19;
      }
      v4 = v6;
      v6 = (__int64 *)*v6;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
  {
    v15 = v4 + 4;
    v16 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v15 = (_QWORD *)*v15;
    v17 = *((_QWORD *)v3 + 2);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(char **)v3;
    v18 = v4[6];
    if ( v16 >= v17 )
      v18 = v17;
    if ( v18 )
    {
      v20 = v3 - (char *)v15;
      while ( 1 )
      {
        v21 = *(_WORD *)((char *)v15 + v20);
        if ( v21 > *(_WORD *)v15 )
          break;
        if ( v21 < *(_WORD *)v15 )
        {
          v5 = -1;
          break;
        }
        if ( v18 == 1 )
          goto LABEL_29;
        --v18;
        v15 = (_QWORD *)((char *)v15 + 2);
      }
      if ( v5 >= 0 )
        return v4;
    }
    else
    {
LABEL_29:
      if ( v17 >= v16 )
        return v4;
    }
  }
  return v2;
}

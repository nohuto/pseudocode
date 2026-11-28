/*
 * XREFs of ??$_Find_lower_bound@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBK@Z @ 0x1801C8DFC
 * Callers:
 *     ??$_Find@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@1@AEBK@Z @ 0x1801C8C00 (--$_Find@K@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@st.c)
 *     ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x1801C94D4 (--$_Try_emplace@AEBK$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 * Callees:
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180159088 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

void *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Find_lower_bound<unsigned long>(
        __int64 a1,
        void *a2,
        _DWORD *a3)
{
  __int64 *v4; // [rsp+20h] [rbp-68h]
  _QWORD v5[6]; // [rsp+38h] [rbp-50h] BYREF

  v5[3] = a1;
  v5[0] = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  LODWORD(v5[1]) = 0;
  v5[2] = *(_QWORD *)a1;
  v4 = (__int64 *)v5[0];
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5[0] = v4;
    v5[4] = a1;
    v5[5] = (char *)v4 + 28;
    if ( std::less<unsigned long>::operator()(a1, (_DWORD *)v4 + 7, a3) )
    {
      LODWORD(v5[1]) = 0;
      v4 = (__int64 *)v4[2];
    }
    else
    {
      LODWORD(v5[1]) = 1;
      v5[2] = v4;
      v4 = (__int64 *)*v4;
    }
  }
  qmemcpy(a2, v5, 0x18uLL);
  return a2;
}

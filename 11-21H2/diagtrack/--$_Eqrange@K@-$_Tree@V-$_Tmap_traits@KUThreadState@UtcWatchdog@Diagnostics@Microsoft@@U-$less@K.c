/*
 * XREFs of ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@PEAU12@@1@AEBK@Z @ 0x1801C87B0
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1800DA5EC (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 * Callees:
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180159088 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Eqrange<unsigned long>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 *v4; // [rsp+20h] [rbp-88h]
  __int64 *v5; // [rsp+20h] [rbp-88h]
  __int64 *v6; // [rsp+28h] [rbp-80h]
  __int64 *v9; // [rsp+48h] [rbp-60h]
  __int64 *v10; // [rsp+58h] [rbp-50h]

  v4 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v10 = *(__int64 **)a1;
  v6 = *(__int64 **)a1;
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( std::less<unsigned long>::operator()(a1, (_DWORD *)v4 + 7, a3) )
    {
      v4 = (__int64 *)v4[2];
    }
    else
    {
      if ( *((_BYTE *)v6 + 25) )
      {
        if ( std::less<unsigned long>::operator()(a1, a3, (_DWORD *)v4 + 7) )
          v6 = v4;
      }
      v10 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  if ( *((_BYTE *)v6 + 25) )
    v9 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  else
    v9 = (__int64 *)*v6;
  v5 = v9;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( std::less<unsigned long>::operator()(a1, a3, (_DWORD *)v5 + 7) )
    {
      v6 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  *a2 = v10;
  a2[1] = v6;
  return a2;
}

/*
 * XREFs of ??$_FindFirst@U_FindFirstFull@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEBA?AU_FindFirstFull@01@AEBQEAUHWND__@@@Z @ 0x18003E240
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18003D324 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirst<utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FindFirstFull,HWND__ *>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = *a3;
    v4 = (0xC4CEB9FE1A85EC53uLL
        * ((0xFF51AFD7ED558CCDuLL * (*a3 ^ ((unsigned __int64)*a3 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL
                                                                             * (*a3 ^ ((unsigned __int64)*a3 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (*a3 ^ ((unsigned __int64)*a3 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (*a3 ^ ((unsigned __int64)*a3 >> 33))) >> 33))) >> 33);
    v5 = *(_QWORD *)(a1 + 16) + 16 * (v4 & ((8LL << *(_BYTE *)(a1 + 32)) - 1));
    v6 = *(_QWORD **)v5;
    if ( *(_QWORD *)v5 )
    {
      while ( v6 != **(_QWORD ***)(v5 + 8) )
      {
        if ( v6[2] >= v4 )
        {
          if ( v6[2] > v4 )
            break;
          if ( v3 == v6[3] )
          {
            *a2 = v6;
            a2[1] = v4;
            return a2;
          }
        }
        v6 = (_QWORD *)*v6;
      }
    }
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  return a2;
}

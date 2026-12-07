/*
 * XREFs of ?PruneStaleProcessSubmixes@CBaseStreamGroupProxy@@IEAAXXZ
 * Callers:
 *     ?EnumerateProcessSubmixes@CBaseStreamGroupProxy@@UEAAJAEAV?$vector@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?GetProcessSubmix@CBaseStreamGroupProxy@@UEAAJPEAUProcessSubmixParams@@KPEAPEAUIProcessSubmixProxy@@@Z
 * Callees:
 *     ?erase@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VWeakRef@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VWeakRef@WRL@Microsoft@@@std@@@std@@@2@0@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_92c40f897d3a9c7e927f302002ea2ff3_::operator()
 */

void __fastcall CBaseStreamGroupProxy::PruneStaleProcessSubmixes(CBaseStreamGroupProxy *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  __int64 v3; // rcx
  __int64 **v4; // rsi
  __int64 **i; // rbx
  __int64 **j; // rdi
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 152);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v4 = (__int64 **)*((_QWORD *)this + 28);
  for ( i = (__int64 **)*((_QWORD *)this + 27); i != v4 && !lambda_92c40f897d3a9c7e927f302002ea2ff3_::operator()(v3, i); ++i )
  {
    ;
  }
  if ( i != v4 )
  {
    for ( j = i + 1; j != v4; ++j )
    {
      if ( !lambda_92c40f897d3a9c7e927f302002ea2ff3_::operator()(v3, j) )
      {
        v7 = 0LL;
        if ( &v9 != j )
        {
          v7 = *j;
          *j = 0LL;
        }
        v8 = *i;
        *i = v7;
        v9 = v8;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v9);
        ++i;
      }
    }
  }
  std::vector<Microsoft::WRL::WeakRef>::erase((__int64)this + 216, &v9, (__int64 *)i, *((__int64 **)this + 28));
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}

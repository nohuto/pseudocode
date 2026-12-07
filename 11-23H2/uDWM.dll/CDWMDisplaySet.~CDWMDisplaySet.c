/*
 * XREFs of ??1CDWMDisplaySet@@QEAA@XZ
 * Callers:
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Release@CDWMDisplay@@QEBAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDWMDisplaySet::~CDWMDisplaySet(CDWMDisplaySet *this)
{
  int v2; // eax
  __int64 v3; // rbx
  _QWORD *i; // rsi
  CDWMDisplay *v5; // rcx
  __int64 v6; // rcx

  v2 = *((_DWORD *)this + 16) - 1;
  v3 = v2;
  for ( i = (_QWORD *)((char *)this + 40); v3 >= 0; --v3 )
  {
    v5 = *(CDWMDisplay **)(*i + 8 * v3);
    if ( v5 )
    {
      CDWMDisplay::Release(v5);
      *(_QWORD *)(*i + 8 * v3) = 0LL;
    }
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(i);
}

/*
 * XREFs of ?Term@CAtlModule@ATL@@QEAAXXZ @ 0x180020020
 * Callers:
 *     ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x1800126E0 (--_GCComModule@ATL@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18027A8D0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18002133C (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ATL::CAtlModule::Term(ATL::CAtlModule *this, unsigned int a2)
{
  unsigned __int64 v3; // r14
  __int64 v4; // rsi
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  __int64 v7; // rcx

  v3 = (unsigned __int64)this + 8;
  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v4 = v3 & -(__int64)(this != 0LL);
      if ( !v4 )
      {
        ATL::_AtlRaiseException(0xC0000005, a2);
        __debugbreak();
      }
      v5 = *(_QWORD **)((v3 & -(__int64)(this != 0LL)) + 8);
      if ( v5 )
      {
        do
        {
          ((void (__fastcall *)(_QWORD))*v5)(v5[1]);
          v6 = (_QWORD *)v5[2];
          operator delete(v5);
          v5 = v6;
        }
        while ( v6 );
      }
      *(_QWORD *)(v4 + 8) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
    v7 = *((_QWORD *)this + 8);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *(_DWORD *)v3 = 0;
  }
}

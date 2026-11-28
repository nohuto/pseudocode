/*
 * XREFs of ??1CAtlModule@ATL@@UEAA@XZ @ 0x180014774
 * Callers:
 *     ??_GCComModule@ATL@@UEAAPEAXI@Z @ 0x180015230 (--_GCComModule@ATL@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18024C8D0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CAtlModule::~CAtlModule(ATL::CAtlModule *this)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v2 = (_QWORD *)*((_QWORD *)this + 2);
      if ( v2 )
      {
        do
        {
          ((void (__fastcall *)(_QWORD))*v2)(v2[1]);
          v3 = (_QWORD *)v2[2];
          operator delete(v2);
          v2 = v3;
        }
        while ( v3 );
      }
      *((_QWORD *)this + 2) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
    v4 = *((_QWORD *)this + 8);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    *((_DWORD *)this + 2) = 0;
  }
}

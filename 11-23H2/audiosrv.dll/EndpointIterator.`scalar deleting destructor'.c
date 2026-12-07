/*
 * XREFs of ??_GEndpointIterator@@MEAAPEAXI@Z
 * Callers:
 *     ??_EEndpointIterator@@O7EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

EndpointIterator *__fastcall EndpointIterator::`scalar deleting destructor'(EndpointIterator *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &EndpointIterator::`vftable'{for `IEndpointIterator'};
  *((_QWORD *)this + 1) = &EndpointIterator::`vftable'{for `CUnknown'};
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 72));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 1) = &CUnknown::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

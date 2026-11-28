/*
 * XREFs of ??_GIIdleResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180221D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802217CC (--$_Destroy_range@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSam.c)
 */

Microsoft::Diagnostics::IIdleResource *__fastcall Microsoft::Diagnostics::IIdleResource::`scalar deleting destructor'(
        Microsoft::Diagnostics::IIdleResource *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IIdleResource::`vftable';
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(v4, *((_QWORD *)this + 5));
    std::_Deallocate<16,0>(*((char **)this + 4), 8 * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) >> 3));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

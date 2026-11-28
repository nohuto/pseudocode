/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18005E0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_destroy_0 @ 0x18000FDD6 (_o___std_exception_destroy_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

bond::StreamException *__fastcall bond::StreamException::`scalar deleting destructor'(
        bond::StreamException *this,
        char a2)
{
  unsigned __int64 v4; // rdx

  *(_QWORD *)this = &bond::StreamException::`vftable';
  v4 = *((_QWORD *)this + 6);
  if ( v4 >= 0x10 )
    std::_Deallocate<16,0>(*((char **)this + 3), v4 + 1);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

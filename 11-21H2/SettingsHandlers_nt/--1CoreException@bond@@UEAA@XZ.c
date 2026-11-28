/*
 * XREFs of ??1CoreException@bond@@UEAA@XZ @ 0x18005C704
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall bond::CoreException::~CoreException(bond::CoreException *this)
{
  unsigned __int64 v2; // rdx

  *(_QWORD *)this = &bond::StreamException::`vftable';
  v2 = *((_QWORD *)this + 6);
  if ( v2 >= 0x10 )
    std::_Deallocate<16,0>(*((char **)this + 3), v2 + 1);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}

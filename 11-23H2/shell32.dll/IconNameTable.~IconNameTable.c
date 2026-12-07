/*
 * XREFs of ??1IconNameTable@@QEAA@XZ
 * Callers:
 *     ??1DesktopDictionary@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall IconNameTable::~IconNameTable(IconNameTable *this)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx

  *(_QWORD *)this = &IconNameTable::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
  }
  v3 = (char *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `eh vector destructor iterator'(
      v3,
      8LL,
      *((_QWORD *)v3 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v4);
  }
}

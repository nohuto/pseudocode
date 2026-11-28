/*
 * XREFs of ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180095C88
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x180068D00 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180093764 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1800B1440 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$5 @ 0x18014FD40 (_DesktopMatchInformation--LogPossibleDesktopMatch_--_1_--dtor$5.c)
 *     _DesktopData::WriteSerializedDataToTracelog_::_1_::dtor$0 @ 0x180150339 (_DesktopData--WriteSerializedDataToTracelog_--_1_--dtor$0.c)
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$0 @ 0x180151F74 (_DesktopData--GetDataForTracelog_--_1_--dtor$0.c)
 *     _DesktopMatchInformation::LogPossibleDesktopMatch_::_1_::dtor$11 @ 0x1801528C9 (_DesktopMatchInformation--LogPossibleDesktopMatch_--_1_--dtor$11.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopDataForTracelog::~DesktopDataForTracelog(DesktopDataForTracelog *this)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  void *v4; // rbx
  HANDLE v5; // rax
  char *v6; // rcx
  char *v7; // rbx
  void *v8; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  v4 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v4);
  }
  v6 = (char *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v6 )
  {
    v7 = v6 - 8;
    `eh vector destructor iterator'(
      v6,
      8uLL,
      *((_QWORD *)v6 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v7, 8LL * *(_QWORD *)v7 + 8);
  }
  v8 = (void *)*((_QWORD *)this + 1);
  if ( v8 )
    CoTaskMemFree(v8);
  if ( *(_QWORD *)this )
    CoTaskMemFree(*(LPVOID *)this);
}

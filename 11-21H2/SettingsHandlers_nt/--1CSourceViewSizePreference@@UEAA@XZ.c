/*
 * XREFs of ??1CSourceViewSizePreference@@UEAA@XZ @ 0x18017F3C4
 * Callers:
 *     ??_ECSourceViewSizePreference@@UEAAPEAXI@Z @ 0x18017F650 (--_ECSourceViewSizePreference@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSourceViewSizePreference::~CSourceViewSizePreference(CSourceViewSizePreference *this)
{
  void *v2; // rcx
  __int64 v3; // rcx

  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 25) = -1073741823;
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}

/*
 * XREFs of ??1CThumbnail@@EEAA@XZ @ 0x1803DF7C4
 * Callers:
 *     ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1803DF910 (--_ECThumbnail@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CThumbnail::~CThumbnail(CThumbnail *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CThumbnail::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &unk_180777F80, -1LL, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*((LPVOID *)this + 8));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
